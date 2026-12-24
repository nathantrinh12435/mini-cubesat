# Mini CubeSat

A small, low-budget, educational CubeSat built around an ESP32. The goal is to learn how the parts of a satellite work together by building one: sensing, logging, power and telemetry.

**Status:** learning ESP32 C++ fundamentals. Sensor code is next.

## Hardware

| Part | Purpose | Status |
|---|---|---|
| ESP32 | Flight computer | On breadboard |
| BME280 | Temperature, pressure, humidity | On breadboard, code not started |
| MPU6050 | Accelerometer and gyroscope | On breadboard, code not started |
| SD card | Data logging | Planned |
| Battery / power | Standalone power | Planned |
| GPS | Position | Planned |
| Wireless telemetry | Live data to the ground | Planned |
| 3D-printed chassis | Structure | Planned |

## Roadmap

- [x] C++ basics on the ESP32: Serial, variables, logic, loops, functions, arrays
- [x] Buttons, PWM and non-blocking `millis()` timing
- [ ] Review of the basics
- [ ] Read the BME280 and MPU6050 over I2C
- [ ] Combine readings into a telemetry packet
- [ ] Log data to an SD card
- [ ] Battery monitoring
- [ ] GPS
- [ ] Wireless telemetry
- [ ] Chassis and final assembly

## Repo layout

- [`LEARNING_LOG.md`](LEARNING_LOG.md): what I learned, by date, including bugs I found
- [`learning/`](learning): practice sketches, sorted by level and part

To run a sketch, open its `.ino` file in the Arduino IDE, select your ESP32 board, upload, and set the Serial Monitor to 115200 baud. The sketches use the LED on GPIO 2 and the BOOT button on GPIO 0.
