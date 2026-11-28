# Hardware tour

The controller of a Strauss Tami4 "T6" hot/cold water bar. Everything here was found by opening the unit,
photographing the board and following traces from the MCU pins. The photos are labelled; the untouched originals
are in [`images/raw/`](images/raw/).

## Front panel

<img src="images/front_panel.jpg" width="640" alt="Front panel with keys and LCD">

* Dispense keys **HOT**, **MIX**, **COLD** and **CUP**, an extra-hot key, and two small menu keys beside the display:
  7 keys in total, scanned by the firmware as a matrix.
* 128 x 64 graphic LCD (ST7565 type) with backlight.
* The large cut-out is the dispensing window. The controller PCB is mounted directly behind this panel.

## Electric scheme (service label inside the unit)

<img src="images/electric_scheme.jpg" width="640" alt="T6 230/115 V electric scheme">

"T6 230/115v (universal model) electric scheme", document 106358 Rev 2.

| On the scheme | What it is |
|---|---|
| **MCU** board | The PCB documented here. Connectors J1, J3, J5, J7 |
| J1 → W1 | Harness to the hot and cold tanks (temperature sensors) |
| J3 → W4 | To the **UV** card, which drives the UV lamp (UVL) |
| J5 → W2 | Water valves V1-V3, the fan, and the link to the PWR board |
| J7 | RJ45 service socket, unused in normal operation |
| **PWR** board | Switches the mains loads: heating element (HE), compressor (COMP), fan; fuse F1 |

Variants printed on the label: the cold-only configuration has no hot tank / HS / ground wire; units without UV have
no lamp, UV card, LC or W4.

## The MCU: PIC18F8621

<img src="images/mcu_pic18f8621.jpg" width="380" alt="PIC18F8621 on the board">

| Ref | Part |
|---|---|
| U3 | **Microchip PIC18F8621-I/PT**, 80-pin TQFP. 64 KiB flash, 3840 B RAM, 1 KiB data EEPROM, two USARTs |
| XT1 | 4 MHz crystal (XT oscillator mode in the config words; Timer0 and baud-rate values in the firmware agree) |
| U9 | 74LC541 octal buffer |
| J1 | 34-pin box header (right of the MCU) |
| J6 | Pad row on the left of the MCU (LCD side) |

Datasheet: [Microchip 39612C](https://ww1.microchip.com/downloads/aemDocuments/documents/MCU08/ProductDocuments/DataSheets/39612C.pdf)
([mirror](https://www.mouser.co.il/datasheet/3/282/1/39612C.pdf)).

The sticker `106142_19 / 3.47` on the board is the factory firmware version.

## Connectors

| J1, top connector (34 pins) | J5 (30 pins) | J7, RJ45 |
|---|---|---|
| <img src="images/connector_j1_top.jpg" width="260"> | <img src="images/connector_j5.jpg" width="260"> | <img src="images/connector_j7_rj45.jpg" width="260"> |

* **J1**: two rows, pins 1-34, next to the MCU.
* **J5**: two rows, pins 1-30, surrounded by F075 resettable fuses, diodes, driver transistors and a varistor (VR1).
  That protection network fits a connector that goes to off-board loads and sensors. Its per-pin function is
  **not fully traced yet**.
* **J7**: see the pin map below.

## Beeper and jumpers

<img src="images/beeper_jumpers.jpg" width="380" alt="Beeper LS1 and jumpers JP1, JP2">

* **LS1**: piezo buzzer. The firmware drives it from RB3.
* **JP1 / JP2**: two 2-pin jumpers, both fitted on this unit. The firmware reads a factory jumper at power-up
  (RB5 held low) and then forces the production configuration; which of the two jumpers that is has not been traced.
* **U1** with C2 (100 µF 16 V) and C4 (10 µF 16 V): the 5 V logic supply. It also powers the ESP32 bridge.

## PIC pinout, as traced

<img src="images/pic_pinout_annotated.jpg" width="760" alt="PIC18F8621 pinout with annotations">

How to read it (the original hand-annotated sketch is [`images/raw/pic_pinout_handwritten.jpg`](images/raw/pic_pinout_handwritten.jpg)):

* **Blue** pins have a trace leaving them (in use).
* **Red +** / **black -** are VDD / VSS.
* **Green** is MCLR/VPP (pin 9).
* **Yellow** pins are the interesting ones; the label next to each is the J7 (RJ45) pin it reaches.

| Function | PIC pins | Goes to |
|---|---|---|
| USART2 (service console) | RG1/TX2 = 6, RG2/RX2 = 7 | J7 pins 3 and 7 |
| ICSP | MCLR/VPP = 9, RB5/PGM = 53, RB6/PGC = 52, RB7/PGD = 47 | J7 pins 2, 4, 6, 5 |
| USART1 | RC6/TX1 = 37, RC7/RX1 = 38 | Marked as a candidate on the drawing. The firmware runs its console on USART2 |
| MSSP (SPI / I2C) | RC3 = 44, RC4 = 45 | In use on the board; in the firmware RC3 reads the filter-presence switch |

The firmware's own view of the pins (valves, heater, compressor, sensors, LCD) is in
[firmware.md](firmware.md#io-map).

## J7 (RJ45): programming port and service UART in one socket

<img src="images/rj45_j7_pinout.jpg" width="700" alt="J7 solder pins with their signals">

Pin 8 is next to the silkscreen "8", pin 1 next to the "J7" marking. Blue = service UART, amber = ICSP.
The original bench note, with the PIC pin numbers written on the pins, is
[`images/raw/rj45_j7_handwritten.png`](images/raw/rj45_j7_handwritten.png).

| J7 pin | PIC pin | Signal | Used for |
|---|---|---|---|
| 1 | VDD | VDD | 5 V logic supply |
| 2 | 9 | MCLR / VPP / RG5 | ICSP programming voltage |
| 3 | 6 | RG1 / TX2 | Service console, PIC transmit |
| 4 | 53 | RB5 / PGM | Low-voltage ICSP enable (not usable: LVP is off) |
| 5 | 47 | RB7 / PGD | ICSP data |
| 6 | 52 | RB6 / PGC | ICSP clock |
| 7 | 7 | RG2 / RX2 | Service console, PIC receive |
| 8 | VSS | GND | Ground |

So one cable gives a PICkit everything it needs to read and flash the chip (VPP, VDD, GND, PGD, PGC), and the same
socket carries the serial console that the PC adapter and the ESP32 bridge talk to.

> **Not an Ethernet port.** Never plug a network cable into J7.

### Datasheet excerpts for these pins

Columns are: 64-pin number, 80-pin number, pin type, buffer type, description. This board uses the 80-pin numbers.

| | |
|---|---|
| USART2 | <img src="images/ds_usart2.png" width="560"> |
| MCLR / VPP | <img src="images/ds_mclr.png" width="560"> |
| ICSP | <img src="images/ds_icsp.png" width="560"> |
| USART1 | <img src="images/ds_usart1.png" width="560"> |
| MSSP | <img src="images/ds_spi_i2c.png" width="560"> |

## The board with the ESP32 bridge fitted

See [esp32-bridge.md](esp32-bridge.md) for the labelled photo of the whole board.
