# Documentation

Illustrated write-up of the Tami4 T6 project: the hardware, the firmware reverse engineering, the commands added
to the UART shell, and the ESP32 Wi-Fi bridge.

| Document | What it covers |
|---|---|
| [hardware.md](hardware.md) | Board tour with photos: front panel, electric scheme, MCU, connectors, PIC pinout, the RJ45 (J7) pin map |
| [firmware.md](firmware.md) | How the firmware was dumped and reverse engineered, the v3.47 and v3.5.13 serial consoles, the added `par` / `settext` commands, the toolchain including the PIC18 emulator |
| [esp32-bridge.md](esp32-bridge.md) | The ESP32-S3 bridge: architecture, the assembled board photo with every part labelled, wiring, screenshots of the web interface |
| [Tami4_firmware_RE.pptx](Tami4_firmware_RE.pptx) | The presentation (25 slides, editable). [PDF export](Tami4_firmware_RE.pdf) |

`images/` holds the labelled photos (the untouched originals and the hand-annotated sketches are in `images/raw/`), `slides/` holds a JPEG of every slide.

## The presentation at a glance

| | | |
|---|---|---|
| [![1](slides/slide-01.jpg)](slides/slide-01.jpg) | [![2](slides/slide-02.jpg)](slides/slide-02.jpg) | [![3](slides/slide-03.jpg)](slides/slide-03.jpg) |
| [![4](slides/slide-04.jpg)](slides/slide-04.jpg) | [![5](slides/slide-05.jpg)](slides/slide-05.jpg) | [![6](slides/slide-06.jpg)](slides/slide-06.jpg) |
| [![7](slides/slide-07.jpg)](slides/slide-07.jpg) | [![8](slides/slide-08.jpg)](slides/slide-08.jpg) | [![9](slides/slide-09.jpg)](slides/slide-09.jpg) |
| [![10](slides/slide-10.jpg)](slides/slide-10.jpg) | [![11](slides/slide-11.jpg)](slides/slide-11.jpg) | [![12](slides/slide-12.jpg)](slides/slide-12.jpg) |
| [![13](slides/slide-13.jpg)](slides/slide-13.jpg) | [![14](slides/slide-14.jpg)](slides/slide-14.jpg) | [![15](slides/slide-15.jpg)](slides/slide-15.jpg) |
| [![16](slides/slide-16.jpg)](slides/slide-16.jpg) | [![17](slides/slide-17.jpg)](slides/slide-17.jpg) | [![18](slides/slide-18.jpg)](slides/slide-18.jpg) |
| [![19](slides/slide-19.jpg)](slides/slide-19.jpg) | [![20](slides/slide-20.jpg)](slides/slide-20.jpg) | [![21](slides/slide-21.jpg)](slides/slide-21.jpg) |
| [![22](slides/slide-22.jpg)](slides/slide-22.jpg) | [![23](slides/slide-23.jpg)](slides/slide-23.jpg) | [![24](slides/slide-24.jpg)](slides/slide-24.jpg) |
| [![25](slides/slide-25.jpg)](slides/slide-25.jpg) | | |

## Deck outline

1. **Overview** (1-2): what was done and the path from opening the unit to the Wi-Fi bridge.
2. **Hardware** (3-10): front panel, electric scheme, PIC18F8621, connectors J1 / J5, beeper and jumpers, the traced
   PIC pinout, the J7 RJ45 pin map, datasheet excerpts.
3. **Firmware reverse engineering** (11-14): dumping with a PICkit 3, the Ghidra workflow, Salvo tasks and I/O map,
   ROM tables and EEPROM layout.
4. **UART service console** (15-20): the v3.47 hashed protocol, the v3.5.13 text shell and its command set, the
   added `par` / `settext` commands, how they fit into a full ROM, the tools written for the job.
5. **ESP32 Wi-Fi bridge** (21-24): architecture, the web interface, the assembled board with labelled parts, wiring.
6. **Status** (25): what is done and what is next.
