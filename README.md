# Arduino-Smoke-Detector-for-Beginners

A basic smoke detection system built using an **Arduino Uno** and an **MQ-2 gas sensor module**. The system monitors the sensor's output and activates a buzzer when the digital output crosses its configured threshold. It also displays real-time analogue and digital readings through the Serial Monitor.

This project was built as part of my exploration of Arduino, electronics, and embedded systems.

## Overview

The MQ-2 sensor module detects smoke and certain flammable gases. Its outputs are read by the Arduino, which processes the incoming signals and controls an audible alert.

The system uses:
- The **digital output (DO)** to determine when the sensor threshold has been crossed.
- The **analogue output (AO)** to monitor sensor readings through the Serial Monitor.
- A **buzzer** to provide an audible alert.

## Components

| Component | Quantity |
|---|---:|
| Arduino Uno | 1 |
| MQ-2 Gas Sensor Module | 1 |
| Buzzer | 1 |
| Jumper Wires | As required |

## Circuit Connections

### MQ-2 Sensor Module

| MQ-2 Pin | Arduino Pin |
|---|---|
| VCC | 5V |
| GND | GND |
| DO | Digital Pin 13 |
| AO | Analog Pin A0 |

### Buzzer

| Buzzer Terminal | Arduino Pin |
|---|---|
| Positive (+) | Digital Pin 8 |
| Negative (-) | GND |

## How It Works

1. The MQ-2 sensor continuously monitors its surroundings.
2. The Arduino reads both the analogue and digital outputs.
3. When the digital output goes **LOW**, the Arduino activates the buzzer using the `tone()` function at 1000 Hz.
4. When the digital output returns **HIGH**, the buzzer is switched off using `noTone()`.
5. Meanwhile, the analogue and digital readings are continuously printed to the Serial Monitor.

The detection threshold can be adjusted using the potentiometer on the MQ-2 module.

## Software

- **Language:** C++ (Arduino)
- **Platform:** Arduino IDE
- **Board:** Arduino Uno

### Serial Monitor

The project outputs both sensor readings at a baud rate of **9600**.

Example output:

```text
Analog reading: 245 | Digital reading: 1
Analog reading: 251 | Digital reading: 1
Analog reading: 387 | Digital reading: 0
```

The digital reading indicates the sensor's output state:
- `1` = HIGH (buzzer off)
- `0` = LOW (buzzer activated)

*Analogue values are illustrative and will vary depending on the sensor and surrounding conditions.*

## Getting Started

1. Assemble the circuit according to the connection tables above.
2. Open the `.ino` file in the Arduino IDE.
3. Select **Arduino Uno** as the board.
4. Select the appropriate COM port.
5. Upload the code to the Arduino.
6. Open the Serial Monitor and set the baud rate to **9600**.

## Limitations and Safety

This is a basic educational prototype intended for learning about gas sensors, digital and analogue inputs, and output control using Arduino.

The MQ-2 module is sensitive to multiple gases and is not a dedicated, certified smoke alarm. Sensor readings can also be affected by environmental conditions, warm-up time, and calibration.

**This project must not be used as a replacement for a certified smoke detector or household fire-safety system.**

## What I Learned

- Interfacing an MQ-2 sensor with an Arduino Uno.
- Reading analogue and digital sensor outputs.
- Using conditional logic to control an output.
- Controlling a buzzer with `tone()` and `noTone()`.
- Monitoring sensor data through the Serial Monitor.

---

**MTM Builds**  
*Building, learning, and documenting.*
