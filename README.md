# Mini CubeSat

![ESP32, BME280 and MPU6050 wired up on two breadboards](images/breadboard.jpg)

*ESP32 with the BME280 (top) and MPU6050 (bottom), sending live readings over WiFi.*

A small, low-budget, educational CubeSat built around an ESP32. The goal is to learn how the parts of a satellite work together by building one: sensing, logging, power and telemetry.

**Status:** both sensors are soldered, wired and working on the breadboard. The ESP32 hosts a live web page with real BME280 readings. The version that adds calibrated MPU6050 readings works in the simulator and is next to run on the board. SD card logging is in progress.

## Hardware

| Part | Purpose | Status |
|---|---|---|
| ESP32 | Flight computer | On breadboard |
| BME280 | Temperature, pressure, humidity | Working on breadboard |
| MPU6050 | Accelerometer and gyroscope | Tested on breadboard, calibration code written |
| SD card | Data logging | Wired, card not responding yet |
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
- [x] Read the MPU6050 and correct its resting error (simulator)
- [x] Combine both sensors into one telemetry packet (simulator)
- [ ] Run both sensors together on the real board
- [ ] Log data to an SD card
- [ ] Battery monitoring
- [ ] GPS
- [ ] Wireless telemetry
- [ ] Chassis and final assembly

## Repo layout

- [`LEARNING_LOG.md`](LEARNING_LOG.md): what I learned, by date, including bugs I found
- [`learning/`](learning): practice sketches. `level-0` to `level-2` are the originals from October, `review` has the December rewrites, sorted by day, and `cubesat` has the telemetry, WiFi and sensor sketches

To run a sketch, open its `.ino` file in the Arduino IDE, select your ESP32 board, upload, and set the Serial Monitor to 115200 baud. The sketches use the LED on GPIO 2 and the BOOT button on GPIO 0.

For the WiFi sketches, put your own network name and password in place of `YOUR_WIFI_NAME` and `YOUR_WIFI_PASSWORD`. The BME280 sketches need the Adafruit BME280 library, and the MPU6050 sketches need MPU6050_light.
