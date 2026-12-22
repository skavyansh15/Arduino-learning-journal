# 03 - Blink LEDs with For Loops and Serial Input

This project blinks two LEDs, one yellow and one red. I type how many times each one should blink in the Serial Monitor, and the Arduino blinks them that many times using `for` loops.

## What it does

1. The Arduino asks how many times to blink the yellow LED.
2. I type a number and press Send.
3. It asks how many times to blink the red LED.
4. I type another number and press Send.
5. The yellow LED blinks first, then the red LED blinks.
6. After that, it goes back to the first question and starts again.

Each blink is half a second on and half a second off.

## Components

- Arduino Uno R3
- 1 yellow LED
- 1 red LED
- 2 resistors (30 ohm)

## Wiring

- Pin 6 to a resistor, then to the yellow LED anode (longer leg)
- Pin 9 to a resistor, then to the red LED anode (longer leg)
- Both LED cathodes (shorter legs) to GND

## Circuit

![Two LED blink circuit](circuit.png)

## Code

See [led_blink_loops.ino](led_blink_loops.ino).

## How to use it

1. Start the simulation in Tinkercad.
2. Open the Serial Monitor.
3. Type a number for the yellow LED and press Send.
4. Type a number for the red LED and press Send.
5. Watch the LEDs blink one after the other.

## What I learned

- A `for` loop repeats a block of code a set number of times. It has three parts: where to start, when to stop, and how to count.
- `while (Serial.available() == 0) {}` makes the program wait until I send something. Without it, the code would not wait for my input.
- `Serial.parseInt()` reads the number I typed.
- Variables for the pins and messages are declared at the top, which makes the code easier to change later.
- The two LEDs blink one after the other, not together, because the second loop only starts after the first one finishes.
- If I enter 0, that LED does not blink at all, because the loop never runs.
