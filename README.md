# PIC16F886 Shield Board

![MCU](https://img.shields.io/badge/MCU-PIC16F886-blue)
![Voltage](https://img.shields.io/badge/Voltage-5V-green)
![Clock](https://img.shields.io/badge/Clock-20MHz-orange)
![PCB](https://img.shields.io/badge/PCB-Single%20Layer-blue)
![Package](https://img.shields.io/badge/Package-SOIC--28-purple)
![Programmer](https://img.shields.io/badge/Programmer-PICkit%203-red)
![Compiler](https://img.shields.io/badge/Compiler-CCS%20C-blue)
![Status](https://img.shields.io/badge/Status-Hardware%20Tested-success)

A custom-designed, manufactured, assembled and functionally tested single-layer PCB based on the PIC16F886 microcontroller for embedded systems development, electronic prototyping, GPIO testing and educational applications.

![Board Overview](images/Board_Overview.jpeg)

## Project Overview

This project covers the complete development process of a PIC16F886-based shield board, including schematic design, PCB layout, manual PCB manufacturing, component assembly, microcontroller programming and functional hardware testing.

The main objective is to provide a compact and accessible hardware platform for PIC-based embedded systems development.

The board was physically manufactured, assembled and successfully tested using a PICkit 3 programmer and GPIO test firmware.

## Technical Specifications

| Parameter | Specification |
|---|---|
| Microcontroller | PIC16F886-I/SO |
| Architecture | 8-bit PIC |
| Package | SOIC-28 |
| Operating Voltage | 5 V DC |
| Clock Frequency | 20 MHz |
| Oscillator Mode | HS |
| Flash Program Memory | 8K × 14-bit words |
| SRAM | 368 bytes |
| EEPROM | 256 bytes |
| ADC Resolution | 10-bit |
| GPIO Ports | PORTA, PORTB, PORTC |
| Tested GPIO Outputs | 22 |
| PCB Type | Single-layer |
| Passive Components | Through-hole (THT) |
| Programming Interface | ICSP |
| ICSP Connector | 1×6 Dupont Connector |
| Programmer | PICkit 3 |
| Programming Software | PICkit 3 Standalone v3.11 |
| C Compiler Target | CCS C Compiler (PCM) |
| PCB Design Software | Proteus ISIS & ARES |
| Manufacturing Method | Toner transfer and chemical etching |
| Hardware Status | Successfully Tested |

## Hardware Features

- PIC16F886-I/SO microcontroller.
- Single-layer PCB architecture.
- External 20 MHz crystal oscillator.
- 5 V DC power supply connection.
- Dedicated VCC and GND connections.
- Accessible PORTA, PORTB and PORTC pins.
- MCLR pull-up circuit.
- External push-button connection.
- LED indicator circuit.
- ICSP programming interface.
- Through-hole resistors and capacitors.
- Surface-mounted SOIC-28 microcontroller.

## Hardware Design

The schematic and PCB layout were developed using Proteus Design Suite.

The design focuses on accessible GPIO connections, straightforward programming, ease of manual manufacturing and practical embedded systems experimentation.

### Schematic Design

![Schematic](hardware/Schematic.png)

The complete editable Proteus project is available in the hardware directory.

[Proteus Project File](hardware/PIC16F886.pdsprj)

### PCB Layout

The PCB was designed using a single copper layer, making it suitable for manual PCB manufacturing.

[PCB Layout PDF](hardware/PCB_Layout.pdf)

### Top Silkscreen

The top silkscreen provides component placement references, GPIO labels, power supply markings and programming connector labels.

[Top Silkscreen PDF](hardware/Top_Silk.pdf)

## Bill of Materials (BOM)

The following table lists the components used in the
PIC16F886 Shield Board.

| No. | Component | Value / Specification | Quantity |
|---|---|---|---:|
| 1 | Microcontroller | PIC16F886-I/SO (SOIC-28) | 1 |
| 2 | Crystal Oscillator | 20 MHz | 1 |
| 3 | Ceramic Capacitor | 22 pF | 2 |
| 4 | Ceramic Capacitor | 100 nF | 2 |
| 5 | Electrolytic Capacitor | 47 µF | 1 |
| 6 | Resistor | 10 kΩ | 1 |
| 7 | Resistor | 330 Ω | 1 |
| 8 | LED | Red | 1 |
| 9 | Screw Terminal Block | 2-Pin | 1 |
| 10 | GPIO Header | 1×6 | 2 |
| 11 | GPIO Header | 1×8 | 1 |
| 12 | Pin Header | 1×4 | 3 |
| 13 | Pin Header | 1×2 | 1 |
| 14 | ICSP Dupont Connector | 1×6 | 1 |
| 15 | External Push Button | Momentary | 1 |

### Component Notes

- The microcontroller uses a SOIC-28 package.
- All resistors and capacitors are through-hole (THT).
- Two 22 pF capacitors are used for the crystal circuit.
- A 10 kΩ resistor is used for the MCLR pull-up circuit.
- A 330 Ω resistor is used for LED current limiting.
- A 1×6 Dupont connector is used for ICSP programming.
- The push button is connected externally.

## PCB Manufacturing

The PCB was manually manufactured using a toner-transfer-based fabrication method.

The manufacturing process included:

1. Schematic and PCB layout preparation.
2. Copper layout printing.
3. Toner transfer using a laminator.
4. Chemical etching of the copper-clad board.
5. PCB cleaning and drilling.
6. Silkscreen application.
7. Component placement and soldering.
8. Electrical continuity and functional testing.

Chemical etching requires appropriate laboratory safety precautions, ventilation, protective equipment and responsible chemical waste disposal.

### Top View

![Board Top View](images/Board_Top_View.jpeg)

### Bottom View

![Board Bottom View](images/Board_Bottom_View.jpeg)

## Microcontroller Pinout

The PIC16F886 provides multiple digital and analog peripherals suitable for embedded systems applications.

![PIC16F886 Pinout](docs/PIC16F886_Pinout.png)

### GPIO Connections

| Port | Available GPIO Outputs | Quantity |
|---|---|---:|
| PORTA | RA0–RA5 | 6 |
| PORTB | RB0–RB7 | 8 |
| PORTC | RC0–RC7 | 8 |
| Total | | 22 |

RA6 and RA7 are reserved for the external crystal oscillator in this configuration.

RE3 is configured as the MCLR reset and programming input.

## ICSP Programming Interface

A 1×6 Dupont connector is used for the In-Circuit Serial Programming (ICSP) interface.

The interface allows the microcontroller to be programmed directly on the assembled PCB without removing it from the board.

### Standard PICkit 3 Connections

| PICkit 3 Pin | Signal | Target Connection |
|---|---|---|
| 1 | VPP / MCLR | MCLR |
| 2 | VDD | +5 V |
| 3 | VSS | GND |
| 4 | PGD | RB7 |
| 5 | PGC | RB6 |
| 6 | AUX / PGM | Not Connected |

The connector orientation and actual PCB connections must be verified before connecting the programmer.

![ICSP Connections](docs/ICSP_Connection.png)

## Programming Guide

The microcontroller was programmed using PICkit 3 Standalone Programmer v3.11.

### Required Equipment

- PICkit 3 programmer
- USB cable
- ICSP connection cable
- PIC16F886 Shield Board
- PICkit 3 Standalone v3.11
- GPIO test HEX file

### Programming Procedure

1. Connect PICkit 3 to the computer.
2. Connect the programmer to the board through the ICSP interface.
3. Open PICkit 3 Standalone Programmer v3.11.
4. Select the PIC16F886 microcontroller.
5. Verify the target power supply configuration.
6. Import the GPIO test HEX file.
7. Write the firmware to the microcontroller.
8. Verify the programming operation.
9. Disconnect the programmer and perform the GPIO test.

### Programmer Interface

![PICkit 3 Interface](images/PicKit3Interface.png)

**Power Supply Note:** Use a suitable 5 V target supply. Avoid simultaneously powering the target from an external supply and the programmer unless the power configuration explicitly supports it.

## Test Firmware

The firmware directory contains a CCS C-compatible GPIO test source file and the original hardware-tested HEX file.

| File | Description |
|---|---|
| GPIO_Test.c | Reconstructed CCS C-compatible source code |
| GPIO_Test.hex | Original hardware-tested firmware |

[View C Source Code](firmware/GPIO_Test.c)

[Download HEX File](firmware/GPIO_Test.hex)

### Firmware Configuration

- External 20 MHz crystal oscillator
- HS oscillator mode
- Digital GPIO operation
- PORTA, PORTB and PORTC output control
- Watchdog Timer disabled
- Low Voltage Programming disabled
- Continuous GPIO blinking operation

The GPIO test firmware periodically switches the available GPIO outputs between HIGH and LOW states.

This allows the GPIO connections and PCB traces to be checked using an external LED circuit with a suitable current-limiting resistor.

### Firmware Verification Note

The provided HEX file was successfully programmed and tested on the physical PIC16F886 board.

The CCS C source file was reconstructed to reproduce the intended GPIO test behavior. It has not yet been independently compiled or verified against the original HEX file.

## Functional Testing

The manufactured PCB was programmed and tested under real hardware conditions.

| Test | Result |
|---|---|
| Power Supply Operation | PASS |
| Microcontroller Programming | PASS |
| Firmware Execution | PASS |
| External Oscillator Operation | PASS |
| PORTA GPIO Test | PASS |
| PORTB GPIO Test | PASS |
| PORTC GPIO Test | PASS |
| Overall GPIO Functionality | PASS |

All 22 GPIO outputs included in the test configuration were successfully tested.

### Hardware Test 1

![Hardware Test 1](images/Board_Test1.jpeg)

### Hardware Test 2

![Hardware Test 2](images/Board_Test2.jpeg)

## Design Notes

- The PCB uses a single copper layer.
- The microcontroller uses a surface-mounted SOIC-28 package.
- Resistors and capacitors are through-hole components.
- An external push-button is used.
- The ICSP interface uses a 1×6 Dupont connector.
- The oscillator pins are excluded from the GPIO test.
- A current-limiting resistor must be used when connecting external LEDs.
- Total GPIO and port current limits must be respected.
- PCB printing orientation and scale should be verified before manufacturing.
- Hidden power pins in Proteus should be checked to ensure correct VDD and VSS connections.
- Programming connector orientation must be verified before applying power.


## Related Projects

[PIC16F877 Shield Board](https://github.com/faruktkgl/PIC16F877-Shield-Board)

## Author

Developed by [faruktkgl](https://github.com/faruktkgl).

Designed for embedded systems development, electronic prototyping and practical engineering applications.
