# Mini CubeSat

![ESP32, BME280 and MPU6050 wired up on two breadboards](images/breadboard.jpg)

*ESP32 with the BME280 (top) and MPU6050 (bottom), sending live readings over WiFi.*

<img src="images/web_page.png" alt="Web page showing live temperature, humidity, pressure and acceleration" width="280">

*The page hosted by the ESP32, with live readings from both sensors. Lying flat, `az` reads 9.81 m/s², which is gravity.*

A small, low-budget, educational CubeSat built around an ESP32. The goal is to learn how the parts of a satellite work together by building one: sensing, logging, power and telemetry.

**Status:** both sensors are soldered, wired and working on the breadboard. The ESP32 reads both, puts them in a telemetry packet and hosts a live web page with the readings. Data logging is in progress.

## Hardware

| Part | Purpose | Status |
|---|---|---|
| ESP32 | Flight computer | On breadboard |
| BME280 | Temperature, pressure, humidity | Working on breadboard |
| MPU6050 | Accelerometer and gyroscope | Working on breadboard, calibrated at startup |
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
- [x] Read the MPU6050 and correct its resting error
- [x] Combine both sensors into one telemetry packet
- [x] Run both sensors together on the real board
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
