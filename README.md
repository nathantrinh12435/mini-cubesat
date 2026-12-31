# Mini CubeSat

![ESP32, BME280 and MPU6050 wired up on two breadboards](images/breadboard.jpg)

*ESP32 with the BME280 (top) and MPU6050 (bottom), sending live readings over WiFi.*

A small, low-budget, educational CubeSat built around an ESP32. The goal is to learn how the parts of a satellite work together by building one: sensing, logging, power and telemetry.

**Status:** both sensors are soldered, wired and working on the breadboard. BME280 readings are in the telemetry packet and on a live web page hosted by the ESP32. MPU6050 code is next, then SD card logging.

## Hardware

| Part | Purpose | Status |
|---|---|---|
| ESP32 | Flight computer | On breadboard |
| BME280 | Temperature, pressure, humidity | Working on breadboard |
| MPU6050 | Accelerometer and gyroscope | Tested on breadboard, not in the packet yet |
| SD card | Data logging | Module here, not wired |
| Battery / power | Standalone power | Planned |
| GPS | Position | Planned |
| Wireless telemetry | Live data to the ground | WiFi page works on the real board |
| 3D-printed chassis | Structure | Planned |

## Roadmap

- [x] C++ basics on the ESP32: Serial, variables, logic, loops, functions, arrays
- [x] Buttons, PWM and non-blocking `millis()` timing
- [x] Review of the basics
- [x] Strings and structs
- [x] Solder and wire the BME280 and MPU6050
- [x] Host a live web page over WiFi
- [x] Read the BME280
- [ ] Read the MPU6050 and correct its resting error
- [ ] Combine readings into a telemetry packet
- [ ] Log data to an SD card
- [ ] Battery monitoring
- [ ] GPS
- [ ] Wireless telemetry
- [ ] Chassis and final assembly

## Repo layout

- [`LEARNING_LOG.md`](LEARNING_LOG.md): what I learned, by date, including bugs I found
- [`learning/`](learning): practice sketches. `level-0` to `level-2` are the originals from October, `review` has the December rewrites, sorted by day, and `cubesat` has the telemetry, WiFi and sensor sketches

To run a sketch, open its `.ino` file in the Arduino IDE, select your ESP32 board, upload, and set the Serial Monitor to 115200 baud. The sketches use the LED on GPIO 2 and the BOOT button on GPIO 0.

For the WiFi sketches, put your own network name and password in place of `YOUR_WIFI_NAME` and `YOUR_WIFI_PASSWORD`. The BME280 sketches need the Adafruit BME280 library.
