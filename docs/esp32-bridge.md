# ESP32 Wi-Fi bridge on the board

An ESP32-S3 Super Mini sits on the dispenser's service UART and serves the console as a web UI and JSON API.
Firmware, build and API reference are in [`esp32_bridge/README.md`](../esp32_bridge/README.md); this page shows
how it is fitted.

```mermaid
flowchart LR
    U[Phone or PC<br/>browser at tami.local] <-- "Wi-Fi, HTTP + basic auth" --> E[ESP32-S3 Super Mini<br/>web UI, JSON API, OTA]
    E <-- "UART 38400 8N1<br/>via level shifter" --> P[PIC18F8621<br/>EUSART2 text shell]
    P <-- I/O --> D[Valves, heater,<br/>UV lamp, LCD]
```

## The assembled board

![Board with the ESP32 bridge, parts numbered](images/board_esp_bridge_annotated.jpg)

| # | What you see |
|---|---|
| 1 | **ESP32-S3 Super Mini**, hot-glued flat on the PCB below the crystal, in the free area above the dispensing window. The UART **level shifter is glued underneath it**. Its USB-C port faces the board edge so it stays reachable |
| 2 | **PIC18F8621** (U3), the dispenser's MCU |
| 3 | XT1, the 4 MHz crystal |
| 4 | J1, 34-pin header (tank harness W1) |
| 5 | J3, 10-pin header with the UV-card cable plugged in |
| 6 | **J7, RJ45**: ICSP and the service UART |
| 7 | J5, 30-pin header (valves, fan, power board) |
| 8 | U9, 74LC541 buffer |
| 9 | JP1 and JP2 jumpers |
| 10 | LS1 beeper, with the QC sticker below it |
| 11 | U1 regulator and bulk capacitors (the board's logic supply) |
| 12 | Factory label `106142_19 / 3.47` |
| 13 | Bridge wires (dashed line): glued wire run and tap at the J7 solder pins, where VDD, TX2, RX2 and GND are all available side by side |

The picture without the markers: [`images/raw/board_esp_bridge.jpg`](images/raw/board_esp_bridge.jpg).

## Wiring up close

![Close-up of the ESP32-S3 and the wire run](images/board_esp_bridge_closeup.jpg)

The module is wired with thin enamelled wire that is fixed to the PCB with hot glue and runs along the board to
the RJ45 pins. There is no external supply: the ESP32 takes 5 V from the Tami4's own PSU on its
5V pin, and its on-board regulator makes the 3.3 V it runs on. **A level shifter sits between the PIC's 5 V UART lines and the
ESP32's 3.3 V pins. It is glued underneath the ESP32 module, so it is not visible in the photos.**

| PIC side | J7 pin | ESP32-S3 Super Mini |
|---|---|---|
| RG1 / TX2 (PIC pin 6) | 3 | Level shifter → GPIO44 (silkscreen RX) |
| RG2 / RX2 (PIC pin 7) | 7 | GPIO43 (silkscreen TX) → level shifter |
| GND | 8 | GND |
| 5 V from the Tami4 PSU | not on J7 | 5V pin: **the ESP32 is powered from the dispenser's own power supply** |

Pins for other boards (S2 Mini, ESP32 DevKit) are set per environment in `esp32_bridge/platformio.ini`.

## Before repeating this

* **Power is 5 V from the Tami4 PSU.** Feed the ESP through its 5V pin, never the 3V3 pin. The data lines go through a
  level shifter, and you need one too: ESP32 pins are not 5 V tolerant, and the PIC's
  RX2 Schmitt input wants about 0.8 × VDD.
* **Check mains isolation.** The ESP shares the dispenser's supply and ground, so make sure the logic ground is isolated
  from mains before plugging USB into the ESP while it is powered from the
  dispenser board.
* At reset the ESP ROM prints its boot log on GPIO43. The PIC answers `ERROR` once; that is harmless.
* Keep the USB-C port reachable. A boot-looping ESP cannot take an OTA update.
* The ESP cannot flash the PIC: LVP and the bootloader are both absent, so PIC firmware needs a PICkit on J7.

## The web interface

Open `http://tami.local` (or the ESP's IP) and log in. The page detects which PIC firmware is connected and shows
the matching tabs; the red **STOP** button is always available.

> These screenshots show the real web UI from `esp32_bridge/web/index.html`, served on a PC against a **simulated
> PIC**. The layout is what the unit serves; the readings, network name and address are demo values.

### Status

![Status tab](images/ui_status.png)

Version, hot tank type, tank temperatures, raw ADC values, UV lamp inputs, active errors and the water-usage
counter, plus the state of the eight outputs. "Refresh all" sends the read-only commands; auto-refresh is optional.

### Parameters

![Parameters tab](images/ui_parameters.png)

All 77 EEPROM parameters in one bulk read (the added `par` command), each with its group, real-unit meaning,
limits and default. Rows that differ from the default are highlighted. Selecting a row shows its explanation and
lets you write a new value with `par=i,v`; out-of-range values get a warning because this firmware does not
range-check.

### Setup and the idle-screen text

![Setup tab](images/ui_setup.png)

The two fields at the top set the idle-screen text with `settext` (uppercased, joined with `|` for the second
row). Below are language, shipping mode, production mode, factory reset and controller reset. All of these write
EEPROM and ask for confirmation.

### Controls

![Controls tab](images/ui_controls.png)

Switch individual outputs, dispense, simulate a key press, and enter or leave testing mode. Hardware actions are
disabled until allowed in Settings, and each one asks first.

### Console

![Console tab](images/ui_console.png)

A raw line to the PIC's shell with the reply and status. While typing, the page shows what the command is and
whether it writes EEPROM or drives hardware.

### Settings

![Settings tab](images/ui_settings.png)

Device and link information, home Wi-Fi, PIC firmware detection, hostname and passwords, and the two safety
switches: "Allow EEPROM writes" and "Allow hardware actions". Both are off by default and enforced on the ESP.

## What the web UI gives you

* Detects the PIC firmware at boot (`VER` at 9600, then `ver` at 38400) and shows the matching tabs.
* v3.5.13: Status, Controls (outputs, dispense, key press, testing mode), Setup, editable **Parameters** (uses the
  added `par` command) and a two-line **Idle-screen text** card (uses `settext`).
* EEPROM writes and hardware actions are **off by default** and enforced on the ESP. Each one needs a confirmation;
  STOP is always allowed.
* Falls back to its own access point with a captive setup page; updates over the air.
