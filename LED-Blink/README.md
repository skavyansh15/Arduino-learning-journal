# 01 - LED Blink

Blinks an LED on and off every second. My first Arduino project.

## Components

- Arduino Uno R3
- 1 LED
- 1 resistor (330 ohm)

## Wiring

- Pin 13 to resistor to LED anode (longer leg)
- LED cathode (shorter leg) to GND

## Circuit

![LED blink circuit](circuit.png)

## Code

See [led_blink.ino](led_blink.ino).

## What I learned

- Every sketch has a `setup()` that runs once and a `loop()` that repeats.
- Pins must be set as INPUT or OUTPUT with `pinMode()`.
- An LED needs a resistor in series to protect it.
