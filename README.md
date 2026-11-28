# tami4-v6 — PIC18F8621 water-dispenser firmware RE + ESP32 Wi-Fi bridge

Reverse engineering of the controller firmware of a Strauss "Tami4" hot/cold water dispenser
(Microchip **PIC18F8621**, Microchip C18 + Salvo RTOS), custom firmware patches for it, and an
**ESP32 Wi-Fi bridge** that exposes the dispenser's service console as a web UI / JSON API.

> The original `PIC18F8621.hex` dump is the only backup of the unit. Never modify it.

![Controller board with the ESP32-S3 bridge fitted](docs/images/board_esp_bridge_annotated.jpg)

*The controller board with the ESP32-S3 bridge (1) glued next to the PIC18F8621 (2). Every numbered part is
explained in [docs/esp32-bridge.md](docs/esp32-bridge.md).*

## The work in pictures

| Open and trace | Understand | Extend |
|---|---|---|
| <img src="docs/images/front_panel.jpg" width="250"> | <img src="docs/images/pic_pinout_annotated.jpg" width="250"> | <img src="docs/slides/slide-18.jpg" width="250"> |
| Front panel, board photos, connectors and the electric scheme: [docs/hardware.md](docs/hardware.md) | Pins traced to the RJ45 (ICSP + service UART), firmware dumped and fully named: [docs/firmware.md](docs/firmware.md) | New `par` / `settext` shell commands and a Wi-Fi bridge: [docs/esp32-bridge.md](docs/esp32-bridge.md) |

1. **Opened the unit** and photographed the board. Traced the PIC pins and found that the RJ45 (J7) carries both
   the ICSP programming signals and the EUSART2 service console.

   <img src="docs/images/rj45_j7_pinout.jpg" width="300" alt="J7 pins labelled with their signals">
   <img src="docs/images/mcu_pic18f8621.jpg" width="220" alt="PIC18F8621">
   <img src="docs/images/electric_scheme.jpg" width="320" alt="Electric scheme">

2. **Dumped the firmware** (program, config words, EEPROM) with a PICkit 3. No code protection.
3. **Reverse engineered v3.47** in Ghidra: 1195 functions named, every ROM byte classified, EEPROM and menus
   mapped, the hashed serial protocol decoded and verified on the unit.
4. **Decoded the v3.5.13 text shell** (38400 baud, 19 commands) that now runs on the unit.
5. **Patched v3.5.13**: added `par` (read/write all 77 parameters), `settext` (custom idle-screen text) and a
   "JUG WATER QTY" menu item, verified in a self-written PIC18 emulator.
6. **Rebuilt both images from symbolic source**, bit-identically.
7. **Fitted an ESP32-S3** on the service UART: web UI, JSON API, OTA.

   <img src="docs/images/ui_parameters.png" width="640" alt="Bridge web UI, Parameters tab">

   More screens in [docs/esp32-bridge.md](docs/esp32-bridge.md#the-web-interface) (captured against a simulated PIC).

**Presentation:** [docs/Tami4_firmware_RE.pptx](docs/Tami4_firmware_RE.pptx) ([PDF](docs/Tami4_firmware_RE.pdf),
[slide previews](docs/README.md)).

[![Presentation title slide](docs/slides/slide-02.jpg)](docs/README.md)

## What's here

| Path | What |
|---|---|
| `docs/` | **Illustrated documentation and the presentation**: hardware tour, firmware RE and UART shell, ESP32 bridge assembly. Start at [docs/README.md](docs/README.md) |
| `AGENT_README.md` | Detailed handoff: current state, toolchain, key technical facts, rules for working on the live unit. **Read this first if you plan to do any work.** |
| `PIC18F8621.hex` | Original dump of firmware **T6 3.47** (program + config + EEPROM) |
| `PIC18F8621_ghidra/` | Ghidra project (PIC-18 language) with all names applied. `names.tsv` is the master name list; `scripts/` has the headless Ghidra scripts |
| `PIC18F8621_decompiled/` | Generated outputs for v3.47: full decompile, disassembly, ROM / EEPROM / menu maps, serial protocol docs, `parameter_info.json`, and `serial_gui.py` (Tkinter service-console GUI for both firmwares) |
| `analysis/` | Python scripts that regenerate the decompiled outputs and help with naming / analysis |
| `v3.5.13/` | Firmware **T6 3.5.13** (the image currently on the unit): stock hex, the new 38400-baud text shell docs, a self-built PIC18 assembler / disassembler / emulator (`patch_tools/`), and patched images |
| `esp32_bridge/` | PlatformIO firmware for an ESP32-S3 Super Mini (also S2 Mini / ESP32 DevKit): web UI, JSON API, AP fallback, OTA |
| `rebuild/` | **Reassemblable source**: `pipeline.py` turns both firmware images into symbolic PIC18 assembly that `asm.py` rebuilds bit-identically; v3.47 names are ported onto v3.5.13 by function matching. This is the toolchain for building custom firmware. See `rebuild/README.md` |
| `PIC18F8621_decompiled_v1_255funcs/`, `..._numeric_masks_backup/` | Obsolete early versions, kept for history |

## Highlights

- **v3.47 firmware fully reverse engineered**: 1195 named functions, every RAM address and ROM byte classified, EEPROM mapped, serial protocol decoded and verified on the unit.
- **v3.5.13 patch images** (`v3.5.13/PIC18F8621-3.5.13-par-settext.hex` is the deliverable): a `par` command to read/write any parameter, a `settext` command that replaces the idle-screen logo with two rows of custom text, and a "JUG WATER QTY" menu item. EEPROM, config words and vectors are byte-identical to stock.
- **v3.5.13 rebuilt from source** (`rebuild/`): symbolic assembly with every function named (ported from v3.47 or hand-named) that reassembles bit-identically, plus Ghidra pseudo-C of the whole image. Edit, build, diff, flash.
- **ESP32 bridge** auto-detects which PIC firmware is connected, puts every EEPROM write and hardware action behind explicit opt-in plus confirmation, and runs at `tami.local` on the bench.

## Quick start

- **Talk to the unit from a PC**: `cd PIC18F8621_decompiled && python3 serial_gui.py [--port /dev/ttyUSB0] [--demo]`
- **Build / flash the ESP bridge**: copy `esp32_bridge/secrets.ini` from the `[secrets]` defaults in `platformio.ini`, then `pio run -e esp32s3 -t upload`. See `esp32_bridge/README.md` for wiring, level shifting and mains-isolation warnings.
- **Build the v3.5.13 patch**: `cd v3.5.13/patch_tools && python3 build_full.py out.hex`, then flash with a PICkit (MPLAB IPE v6.20). There is no UART bootloader; LVP and MCLRE are disabled in the config bits.
- **Build your own v3.5.13 from source**: `cd rebuild && python3 pipeline.py`, edit `rebuild/v3.5.13/PIC18F8621-3.5.13.asm`, then `python3 asm.py v3.5.13/PIC18F8621-3.5.13.asm -o my.hex` and `python3 verify.py ../v3.5.13/PIC18F8621-3.5b.hex my.hex` to see exactly what changed.
- **Regenerate the v3.47 decompile** after renaming: see "How to change a name and regenerate everything" in `AGENT_README.md`.

## Safety

The service console can write EEPROM and actuate heaters, valves and pumps. Prefer reversible read/write/verify/restore
tests, keep the baselines in `PIC18F8621_decompiled/write_tests/`, and check mains isolation (the ESP is powered with 5 V from the Tami4's own PSU)
before wiring an ESP to the board. `esp32_bridge/secrets.ini`, `.pio/` and `.vscode/` are gitignored. Keep it that way.
