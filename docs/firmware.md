# Firmware reverse engineering and the UART shell

A summary of the firmware work, with pointers to the detailed files. Slides 11-20 of
[the presentation](Tami4_firmware_RE.pptx) cover the same ground.

```mermaid
flowchart LR
    A[PICkit 3 on J7] --> B[PIC18F8621.hex<br/>flash + config + EEPROM]
    B --> C[Ghidra PIC-18<br/>seed, name, classify]
    C --> D[v3.47: 1195 functions named<br/>ROM / EEPROM / menu maps]
    D --> E[v3.5.13 text shell decoded]
    E --> F[Patches: par, settext,<br/>JUG WATER QTY]
    E --> G[rebuild/: bit-identical<br/>symbolic source]
    F --> H[ESP32 Wi-Fi bridge]
```

## 1. Dumping the firmware

![Dumping](slides/slide-11.jpg)

* Read with a **PICkit 3** and **MPLAB IPE v6.20** (later versions dropped PICkit 3 support). The ICSP signals are
  on the RJ45, see [hardware.md](hardware.md#j7-rj45-programming-port-and-service-uart-in-one-socket).
* `PIC18F8621.hex` holds program memory, configuration words and the data EEPROM. It is the only backup of the
  unit and is never modified.
* The configuration words have **no code protection**. LVP is off (`CONFIG4L = 0x81`) and MCLR is disabled
  (`CONFIG3H = 0x02`), and there is no UART bootloader, so **new PIC firmware always needs a PICkit**.
* Two images were studied: **T6 3.47** (factory) and **T6 3.5.13** (built Feb 07 2019), which now runs on the unit.

## 2. Reverse engineering v3.47

![Method](slides/slide-12.jpg)

The firmware is Microchip **C18** code on the **Salvo RTOS**.

| Result | Number |
|---|---|
| Functions, all named | 1195 |
| Code bytes | 47,950 |
| Unclassified ROM bytes | 0 |
| UI words (English, Russian, Hebrew) | 178 |

What had to be worked out:

* Ghidra finds only part of the code by itself. UI handlers are reached through menu-callback pointers in RAM and
  Salvo resume addresses, so functions were seeded from a call-target sweep plus gap seeding.
* C18 passes arguments on a software stack (FSR1 at RAM 0xD00). 688 tiny compiler fragments were named from their
  behaviour.
* UI strings are dictionary-compressed (`0x01 k` = dictionary word k-1).

Details: [`PIC18F8621_decompiled/README.md`](../PIC18F8621_decompiled/README.md), regeneration steps in
[`AGENT_README.md`](../AGENT_README.md).

### Tasks

| Task (Salvo) | Pri | Role |
|---|---|---|
| `task_tick_10ms` | 1 | 10 ms tick, heater burst timing |
| `task_ui` | 2 | Keypad, menus, screens, buzzer |
| `task_uv_lamp` | 2 | UV cycles and lamp verification |
| `task_dispense` | 3 | Valve sequencing, measured cups and jugs |
| `task_second` | 4 | 1 s / 10 s / 1 min jobs, sleep timer |
| `task_heating` | 4 | Hot tank thermostat, boil and fault detection |
| `task_cooling` | 4 | Cold tank thermostat, compressor |
| `task_fan_and_safety` | 4 | Fan, device sensors, lamp and filter presence |
| `task_serial_protocol` | 5 | Service console |

### I/O map

| Pin | Use |
|---|---|
| RH0 / RH1 / RH2 | Inlet / hot / cold water valve |
| RG0 | Heater (burst-fired) |
| RG3 | Compressor |
| RH5 | Condenser fan |
| RF6, RJ0, RJ1 | UV lamp drive, lamp present, lamp lit |
| RC3 | Filter presence switch |
| RB3 | Buzzer |
| RB4, RE6, RE7 / RB5-RB7 | 7-key matrix (RB5 low at power-up = factory jumper) |
| PORTD + RE1-RE5 | ST7565-type graphic LCD |
| AN0, AN1, AN4-AN7 | NTC sensors: hot top / bottom, cold, ambient, condenser |
| RG1 / RG2 | EUSART2 service console |

### Data tables and EEPROM

![Tables](slides/slide-14.jpg)

## 3. The serial service console

Both firmwares expose a console on **EUSART2** (RG1 = TX2, RG2 = RX2, on J7 pins 3 and 7).

### v3.47: 9600 baud, hashed commands

* 9600 8N1, CR-terminated, echoed, at most 11 characters per line.
* The firmware **hashes** the typed word instead of comparing names, so look-alike words can run another command
  (for example `FOO` hashes to `RCL`).
* 28 listed commands (`LCL` prints them) plus 14 hidden ones recovered from their hashes: `GP SP RP GPL RPL SMN SMX
  GC RC GCL RCL VER XC LCL`.
* Bug found: `GCH` can never work because its hash collides with `CWC`.

Reference: [`serial_commands.md`](../PIC18F8621_decompiled/serial_commands.md),
[`serial_results.md`](../PIC18F8621_decompiled/serial_results.md).

### v3.5.13: 38400 baud, text shell

![Shell](slides/slide-16.jpg)

* Same divisor (SPBRG2 = 25) but BRG16 set, which gives 38400. A 9600 terminal shows garbage.
* The receive interrupt (0x7EB0) echoes each byte into a 29-character line buffer at RAM 0x11A. On CR a semaphore
  wakes the shell task (0x79B0), which splits `cmd=a,b`, runs `strcmp` over the 19-entry table at ROM 0xFE1C and
  jumps to the handler.
* Replies end in `OK`, `ERROR -123` (unknown command) or `ERROR -127` (wrong argument count or value).

| # | Command | Effect |
|---|---|---|
| 0 | `ls` | List commands |
| 1 | `temp` | Tank temperatures |
| 2 | `input` | ADC values, buttons, inputs, outputs |
| 3 | `output` / `output=n,v` | List outputs / **switch an output** |
| 4-6 | `hot=` `cold=` `mix=` | **Dispense** |
| 7 | `ex` | Not decoded yet |
| 8 | `ver` | Version and build date |
| 9 | `get_hwt_type` | Hot tank type |
| 10 | `get_errors_bitmap` | Active error numbers |
| 11 | `get_wu` | Water usage counter |
| 12 | `restore_factory_settings` | **Writes EEPROM** |
| 13 | `set_language=n` | **Writes EEPROM** |
| 14 | `set_shipping_mode=n` | **Writes EEPROM, resets** |
| 15 | `set_production_mode=n` | **Writes EEPROM, resets** |
| 16 | `manual_press=k,t` | Simulated key press |
| 17 | `testing_mode=n` | Changes operating mode |
| 18 | `reset` | Resets the controller |

Read-only session on the unit (sensors read open because the board was on the bench):

```
ver               -> T6 / 3.5.13 Feb 07 2019 17:37:44 / OK
temp              -> HT= -1, HB= -1, CB= -1
get_hwt_type      -> Hot Tank Plastic
get_errors_bitmap -> 6,21,
get_wu            -> Water Usage 10667
```

Reference: [`v3.5.13/README.md`](../v3.5.13/README.md), [`v3.5.13/SERIAL_SHELL.md`](../v3.5.13/SERIAL_SHELL.md).

## 4. Commands added to the UART shell

Stock v3.5.13 removed every parameter command. The patched image
[`v3.5.13/PIC18F8621-3.5.13-par-settext.hex`](../v3.5.13/) puts that back and adds more.

![Added commands](slides/slide-18.jpg)

| Addition | Use | Notes |
|---|---|---|
| `par` | `par` dumps all 77 parameters, `par=i` reads one, `par=i,v` writes one | Writes are **not range-checked** by the PIC. Stay inside the limits in [`PARAMETERS.md`](../v3.5.13/PARAMETERS.md) |
| `settext` | `settext=MY CAFE`, `settext=GOOD\|MORNING`, `settext=` | The idle and sleep screens show the text where the brand logo was. `\|` starts a second row. Stored in EEPROM 0x130+. The font is uppercase-only |
| JUG WATER QTY | New item in the on-device Water Temp & Qty menu | Edits parameter 67, shown x100 |

EEPROM contents, config words and the reset / interrupt vectors stay byte-identical to stock.

### How it fits into a full ROM

![ROM fit](slides/slide-19.jpg)

| Region | Was | Now holds |
|---|---|---|
| 0x950A-0x95D5 (204 B) | Logo bitmap, dead once the brand draw is repointed | `settext` handler and the text-draw routine |
| 0xF67E-0xF735 (184 B) | Body of the brand-draw routine | JUG menu item, x100 editor, bulk `par` loop |
| 0xFF5E up | Mostly erased flash at the end of ROM | Command table grown 19 → 21, `par`, EEPROM helpers |

Edits to existing code: both callers of the brand draw (0x431C idle, 0xAE28 sleep) now call the text draw; the
command-table reader is repointed at 0x83E0 / 0x83E4; the match limit (0x8414) and the `ls` count (0x7B2E) are
raised to 21.

Status: verified in the [emulator](#the-pic18-emulator), including the rendered LCD. The **two-row idle text still needs a hardware check**
after re-flashing the PIC. Per-image details: [`PAR_SETTEXT_PATCH.md`](../v3.5.13/PAR_SETTEXT_PATCH.md) and the
other `*_PATCH.md` files.

## 5. Tools written for the job

| Tool | Where | What |
|---|---|---|
| Patch tools | [`v3.5.13/patch_tools/`](../v3.5.13/patch_tools/) | PIC18 assembler (`asm.py`) and disassembler (`dis.py`); `build_full.py` builds the deliverable and prints the byte diff |
| **PIC18 emulator** | [`v3.5.13/patch_tools/emu.py`](../v3.5.13/patch_tools/emu.py) | Instruction-set simulator that runs the real firmware image, so patches are tested before they reach the only unit. See [below](#the-pic18-emulator) |
| Rebuild pipeline | [`rebuild/`](../rebuild/README.md) | Turns each image into symbolic assembly that reassembles with 0 differences. v3.5.13 has 1394 functions: about 1100 names ported from v3.47 by function matching, about 300 named by hand. Also produces Ghidra pseudo-C |
| PC service GUI | [`PIC18F8621_decompiled/serial_gui.py`](../PIC18F8621_decompiled/serial_gui.py) | Tkinter GUI for both firmwares, with confirmation before every EEPROM write or hardware action; `--demo` simulates the unit |
| ESP32 bridge | [`esp32_bridge/`](../esp32_bridge/README.md) | The same console over Wi-Fi, see [esp32-bridge.md](esp32-bridge.md) |

### The PIC18 emulator

There is no second unit to test on, and every flash needs a PICkit, so each patch was run first in a simulator
written for this project: [`v3.5.13/patch_tools/emu.py`](../v3.5.13/patch_tools/emu.py), about 330 lines of Python.

| | |
|---|---|
| Loads | Any of the HEX images: 64 KiB program memory and the 1 KiB data EEPROM |
| CPU | The PIC18 instruction set with the status flags, banked RAM and the access bank (split at 0x60 as on the PIC18F8621), the hardware return stack, FSR0-FSR2 indirect addressing in all its modes, and table reads |
| UART | Bytes written to TXREG2 are captured in `tx`, so a shell command's reply can be compared as a string |
| EEPROM | Reads and writes through EECON1, with the write-enable bit honoured. Writes complete immediately |
| Not modelled | Analog inputs, timers and interrupts, real EEPROM write timing. Code is entered directly at the routine under test, not through the RTOS |

How it is used: put a command line in the shell's line buffer (RAM 0x11A), set up the C18 software stack, start at
the shell's entry point and run until it returns. Then read the transmitted bytes and the EEPROM.

```python
from emu import PIC18
p = PIC18("PIC18F8621-3.5.13-par-settext.hex")
for i, b in enumerate(b"par=1\0"):
    p.ram[0x11A + i] = b                      # the shell's line buffer
p._setfsr(1, 0x0D00); p._setfsr(2, 0x0D00)   # C18 software stack
p.ram[0xFE0] = 1                              # BSR = bank 1
p.pc = 0x79CE                                 # shell entry (v3.5.13)
while p.pc != 0x79B4:                         # back at the shell's wait loop
    p.step()
print(bytes(p.tx), p.ee[1])                   # reply, and EEPROM cell 1
```

What it was used for:

* **Validated against stock first**: `ver`, `get_wu`, `get_hwt_type` and `ls` give the documented replies byte for byte.
* **`par`**: reads, writes, bulk read, and a check that the software stack returns to its baseline after every command.
* **`settext` and the idle screen**: a small harness on top of the emulator stubs the LCD command / data routines and
  rebuilds the ST7565 framebuffer from the writes, which is how the one-row and two-row idle text were checked as a
  picture before any flashing. (That harness was a scratch script and is not in the repository.)
* **Finding addresses**: all v3.5.13 display and shell addresses were located by running the image, since the
  v3.47 decompile does not match it.

`verify.py`, `verify2.py` and `vc.py` in the same folder are the test scripts built on it. Their `HEX` path at the top
is hard-coded and needs pointing at your copy of the image.

## 6. Open points

* Re-flash the PIC with `par-settext.hex` and verify the two-row idle text on the LCD.
* Recreate the patches as edits of the rebuilt assembly source.
* Decode `ex`, the error numbers of `get_errors_bitmap`, and the `SYSTEMCONFIG7` bits.
