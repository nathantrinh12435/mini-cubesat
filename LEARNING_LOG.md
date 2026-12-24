# Learning Log

Newest entries first. Dates before December 24 come from when each sketch was last saved.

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
