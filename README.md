# Arduino IR Remote Controlled LED & Buzzer

An **Arduino Uno** project utilizing the **IRremote** library to decode infrared (IR) remote control signals and toggle output devices—an **LED** and a **Piezo Buzzer**—with specific remote buttons.

---

## Circuit Diagram

![Arduino IR Remote Circuit Diagram](circuit_diagram.png)

---

## Hardware Connections

| Component | Pin / Terminal | Arduino Uno Pin | Description |
| :--- | :--- | :--- | :--- |
| **IR Receiver** | **OUT / Signal** | **Digital Pin 8** | Receives decoded IR pulses |
| **IR Receiver** | **GND** | **GND** | Common Ground |
| **IR Receiver** | **VCC** | **5V** | 5V Power Supply |
| **LED** | Anode (+) | **Digital Pin 11** | Digital Output Control |
| **LED** | Cathode (-) via Resistor | **GND** | Current-limiting resistor to Ground |
| **Piezo Buzzer** | Positive (+) | **Digital Pin 12** | Digital Output Control |
| **Piezo Buzzer** | Negative (-) | **GND** | Common Ground |

*(Note: Digital Pin 7 is initialized for a Servo motor in code and is ready for future expansion.)*

---

## IR Remote Button Mapping

| Remote Button | Decoded Raw Hex / Decimal Value | Action |
| :--- | :--- | :--- |
| **Button `1`** | `4010852096` | Toggles the **LED** (ON / OFF) on Pin 11 |
| **Button `2`** | `3994140416` | Toggles the **Buzzer** (ON / OFF) on Pin 12 |

---

## Required Libraries

Install the following library via the **Arduino Library Manager**:
* **IRremote** by shirriff, z3t0, ArminJo (`#include <IRremote.hpp>`)
* **Servo** (Built-in Arduino library)

---

## How to Run

1. Assemble the components on a breadboard or simulate the circuit in **Tinkercad Circuits** following the wiring table above.
2. Open `ir_remote_control.ino` in the **Arduino IDE** and install the `IRremote` library.
3. Select **Arduino Uno** as your board and upload the sketch.
4. Open the **Serial Monitor** (`9600` baud) to view incoming raw button codes, and press **1** or **2** on the IR remote to toggle the LED and buzzer.
