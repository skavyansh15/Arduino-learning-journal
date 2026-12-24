# 04 - Potentiometer Voltage Level Indicator

This project reads the voltage from a potentiometer and lights one of three LEDs depending on how high the voltage is. Green means low, yellow means medium, and red means high.

## What it does

The Arduino reads the potentiometer on pin A0 and converts the reading into a voltage between 0 and 5 V. It prints the voltage to the Serial Monitor and then decides which LED to turn on:

- Below 3 V: green LED
- Between 3 V and 4 V: yellow LED
- Between 4 V and 5 V: red LED

Only one LED is on at a time.

## Components

- Arduino Uno R3
- 1 potentiometer
- 1 green LED
- 1 yellow LED
- 1 red LED
- 3 resistors (330 ohm)

## Wiring

- Potentiometer: one outer leg to 5V, the other outer leg to GND, and the middle leg to A0
- Pin 3 to a resistor, then to the green LED anode (longer leg)
- Pin 4 to a resistor, then to the yellow LED anode
- Pin 5 to a resistor, then to the red LED anode
- All LED cathodes (shorter legs) to GND

## Circuit

![Potentiometer LED circuit](circuit.png)

## Code

See [potentiometer_led_levels.ino](potentiometer_led_levels.ino).

## How to use it

1. Start the simulation in Tinkercad.
2. Open the Serial Monitor to see the voltage values.
3. Click the potentiometer and turn the knob.
4. Watch the LEDs change as the voltage goes from low to high.

## What I learned

- A potentiometer is a variable resistor. Turning the knob changes the voltage on the middle pin, and `analogRead()` reads that voltage.
- `analogRead()` gives a number from 0 to 1023, not a voltage. To get the voltage, I multiply the reading by 5/1023.
- I used `if`, `else if` to check which range the voltage falls in and turn on the matching LED.
- Each branch also turns the other two LEDs off, so only one LED is on at a time.
- Printing the voltage to the Serial Monitor helped me check that my ranges were correct.

## Next

I want to fix the edge cases in the voltage ranges and try controlling LED brightness directly with the potentiometer.
