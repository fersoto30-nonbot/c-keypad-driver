# c-keypad-driver

A lightweight, non-blocking 4x4 matrix keypad driver written in C for embedded systems.

## Features
* Non-blocking logic (zero `delay_ms` or blocking loops).
* Uses pure bitwise operations (`&`, `|`, `~`, `<<`) for row scanning.
* Hardware-agnostic: Easy to map to any MCU registers (STM32, ESP32, AVR, PIC).
* Includes a Linux RAM simulation test bench (`main.c`) to verify logic before flashing.

## File Structure
* `include/keypad.h` - Function contracts and signatures.
* `src/keypad.c` - Core scanning logic with hardware abstraction hooks.
* `src/main.c` - Test bench implementing key injection simulation.

## How to Test on Linux
Run the following commands in your Ubuntu terminal:
```bash
gcc src/main.c src/keypad.c -o test_keypad
./test_keypad
```
