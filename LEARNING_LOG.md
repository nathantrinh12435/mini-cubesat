# Learning Log

Newest entries first. Dates before December 24 come from when each sketch was last saved.

## 2027-01-01: MPU6050 calibration and SD card troubleshooting

- Read acceleration on all three axes with the MPU6050_light library, in g.
- Corrected the sensor's resting error: average 100 readings while it sits flat at startup, then subtract that from every reading. The Z axis keeps 1 g, because gravity should still be there.
- Put both sensors into one packet, converted acceleration to m/s², and showed it all on the web page.
- Each sensor is checked separately, so if one is unplugged, the other keeps working and the page says so.

I tested these in the simulator first, both flat and tilted and with each sensor unplugged. Then I ran `5-mpu6050/q3_both_sensors_page` on the real ESP32. Lying flat, it showed 0.16, 0.05 and 9.81 m/s², along with live temperature, humidity and pressure.

**Bugs fixed**

| Sketch | Problem | Fix |
|---|---|---|
| First MPU6050 read | Same number every second | Call `mpu.update()` before reading |
| `5-mpu6050/q2_resting_error` | Averaged one reading 100 times instead of 100 readings | `mpu.update()` inside the loop |
| `5-mpu6050/q3_both_sensors_page` | Totals weren't set to 0, so on a real board they could start with junk | Start them at `0` |
| `5-mpu6050/q3_both_sensors_page` | Status always said OK, because it checked the temperature before reading it | Check it after the reading |

**SD card: not working yet.** I wired a microSD module over SPI, and the card doesn't answer (every reply is `0xFF`). What I ruled out:

| Checked | How | Result |
|---|---|---|
| Card format | Read it on a Mac | FAT32, good |
| ESP32 data pins | Joined GPIO 23 to GPIO 19 and sent a byte to itself | Good |
| All four data wires and ground | Took the module out and tested each wire from its row | Good |
| 5 V power | The module's output drops when the 5 V wire is pulled | Good |
| The module | Swapped in a second one | Same result |
| The card | Tried a second card, 32 GB | Same result |

Next: connect the module's pins directly with male-to-female wires, to rule out a bad connection inside the breadboard.

## 2026-12-30: WiFi, web pages and reading the BME280

- Connected to WiFi, and blinked an LED until it was online.
- Hosted web pages with `WebServer`, including `/on` and `/off` pages that control an LED.
- Built a page from a `String`, turning a telemetry packet into labelled lines that reload every 2 seconds.
- Read temperature, humidity and pressure with the Adafruit BME280 library, and put them in the packet in place of random numbers.
- Used the result of `bme.begin()` to tell whether the sensor is there, and tried again in `loop()` if it wasn't.

I wrote and tested these in the browser simulator first. Then I uploaded `4-bme280/q3_real_readings_page` to the real ESP32 and opened its page in a browser, showing live readings from the soldered BME280.

**Bugs fixed**

| Sketch | Problem | Fix |
|---|---|---|
| First web page | The page never loaded, because `loop()` was empty | `server.handleClient()` in `loop()` |
| `3-wifi-web/q1_connection_light` | LED was off after connecting, because the last blink ended on `LOW` | Turn it on after the loop |
| `4-bme280/q3_real_readings_page` | Page said the sensor was fine when it was unplugged | Set `sensorOk` to `false` in that branch |
| `4-bme280/q3_real_readings_page` | Pressure showed about 99210 instead of 992.1 | Divide by 100 to go from Pa to hPa |
| `4-bme280/q3_real_readings_page` | Page type was `text.html` | `text/html` |

**Problem on the real board:** the Serial Monitor filled with junk characters until the Arduino IDE froze. A small sketch that printed a counter and `millis()` once a second came through properly after restarting the IDE, so the board and cable were fine. It was most likely a stuck serial connection. I now close the Serial Monitor before uploading.

## 2026-12-29: Soldering and wiring the sensors

- Soldered for the first time: header pins on the MPU6050 and the BME280.
- Wired both to the real ESP32 on the same four pins: 3V3, GND, SCL on GPIO 22 and SDA on GPIO 21. They can share the two I2C wires because each has its own address.
- MPU6050 test: `az` read about 1.03 g sitting still, which is gravity, and all three axes changed when tilted. `ax` rests at about -0.10 g, which still needs correcting.
- BME280 test: the chip ID confirmed it's a BME280, not the BMP280, which has no humidity sensor.

**Problem found:** the BME280 froze on 21.90 C, 92.3 % and 746.7 hPa. Those numbers fit a sensor that is asleep and sending placeholder values. It now gives changing readings.

## 2026-12-28: Structs, strings and CSV

- Grouped readings into a `Packet` struct, and wrote functions that return one and take one in.
- Built text with `snprintf`, and returned it from a function as a `String`.
- Turned packets into CSV lines with a header row, once per second, using `millis()`.

**Bugs fixed:** the CSV header had 9 names for 10 values, because the status column was missing.

## 2026-12-27: millis() timing and libraries (review day 7)

- Replaced `delay()` with the timer pattern `if (now - lastTime >= interval)`, so an LED can blink while a button is still being read.
- Ran two timers at once, each with its own last-time variable.
- Built slow and fast blink modes from one timer and an `interval` variable that the button changes, then split it into `readButton()` and `updateBlink()`.
- Used `WiFi.h` to print the board's MAC address.

**Bugs fixed:** the LED flickered nonstop because its timer never saved `lastTime = now`. The first version of the two modes also had a separate copy of the timer for each speed, which one variable replaced.

This finishes the review of the basics. Next: `switch`, strings and structs, then the sensors.

## 2026-12-26: Loops, functions, arrays, buttons and PWM (review days 3, 5 and 6)

- Used `for` when the number of repeats is known and `while` when only the stopping point is.
- Wrote functions with inputs and return values, including `flash(times, ms)`, an SOS blinker and a raw-to-voltage converter.
- Stored values in arrays and got the length with `sizeof`.
- Read a button with `INPUT_PULLUP`, and counted a long hold as one press by comparing it with the last state.
- Faded an LED, and stepped its brightness through an array.

**Bugs fixed**

| Sketch | Problem | Fix |
|---|---|---|
| `day-5/q3_volts` | 3.3 and 3.4 stored in `int`, so both became 3 and 4095 read as 3.0 V | `float` |
| `day-5/q5_heat` | Temperature changed before printing, and stopped rising once hot | Print first, then change it once at the end of `loop()` |
| `day-6/q2_fade` | `delay(1000/255)` is whole-number division, so the fade took 1.5 s instead of 2 s | `delay(4)` |

## 2026-12-25: Operators and if/else (review day 2)

- Used `/` and `%` for uptime, and `printf` to print a full line at once.
- Printed comparisons directly as 1 or 0 flags, joined with `&&`.
- Wrote temperature and battery status checks with `if` / `else if` / `else`.

**Bugs fixed (on December 26)**

| Sketch | Problem | Fix |
|---|---|---|
| `day-2/q2_flags` | The in-range flag tested the packet count instead of the temperature | Test `temp`, including both end values |
| `day-2/q3_heat` | LED never turned on, and nothing ran at exactly 40 | Turn it on in the hot branch, and use `<=` |
| `day-2/q4_battery` | Exactly 3.7 and 3.4 matched no branch | `>=` |

**Still to change:** `day-2/q1_uptime` names a variable `time`, which clashes with a built-in name on a real ESP32. It needs renaming before uploading.

## 2026-12-24: Sketch structure, Serial and variables (review day 1)

- Rewrote the first blink, Serial and telemetry sketches from scratch.
- Created variables once, globally, so counters keep their value. This was a bug in the October version.
- Started using a browser-based ESP32 simulator to test code without uploading each time. The review sketches were run there, not yet on the real board.

## 2026-12-24: Repo set up, review planned

- Moved all 27 practice sketches into this repo.
- Reviewed the old code and planned a review of the basics before starting on sensors.

**Bugs found in the old sketches** (left as they were, to fix by rewriting them during the review)

| Sketch | Problem | Fix |
|---|---|---|
| `level-0/part-3` (both) | `loop()` writes `LOW` twice, so the LED never blinks | Make the first write `HIGH` |
| `level-1/part-3/Q1` | Variables declared in both `setup()` and `loop()`, so they reset every pass | Declare them once, globally |
| `level-1/part-4/Q3` | `wvoid` typo stops it compiling | `void` |
| `level-1/part-4/Q3` | Counts a "second" every 200 ms, so uptime runs 5x too fast | `delay(1000)` |
| `level-1/part-8/Q3` | Repeats by hand what the loop already does | Keep only the loop |
| `level-2/part-2/Q2` | `%1u` (number one) used for an `unsigned long` | `%lu` (letter L) |

## 2026-10-16: Non-blocking code and first library (Level 2, parts 2-3)

- Blinked an LED with `millis()` while still reading a button.
- Built a FAST/SLOW blink toggle, then split it into `readButton()` and `updateBlink()`.
- Used `WiFi.h` to print the ESP32's MAC address.

## 2026-10-15: Button edge detection and two timers (Level 2, parts 1-2)

- Stepped LED brightness once per press by comparing the button with its last state.
- Ran two independent `millis()` timers in one loop.

## 2026-10-14: Constants, button input, PWM (Level 1 part 9, Level 2 part 1)

- Replaced hard-coded numbers with named `const` values, and used `sizeof` to get an array's length.
- Read a button with `INPUT_PULLUP` (pressed reads `LOW`).
- Faded an LED with `analogWrite`.

## 2026-10-13: Operators, if/else, loops, functions (Level 1, parts 3-8)

- Used `/` and `%` to turn seconds into minutes and seconds.
- Wrote temperature and battery status checks with `if` / `else if` / `else`.
- Used `for` and `while` for boot flashes, a countdown and a battery drain.
- Wrote functions with parameters and return values, including an SOS blinker and `rawToVoltage()`.

## 2026-10-12: First sketches (Level 0, Level 1 parts 2-3)

- Learned `setup()` vs `loop()`, and blinked an LED.
- Printed to the Serial Monitor.
- Used `int`, `float`, `bool` and `char`.
