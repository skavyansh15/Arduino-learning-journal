# 09 - Push Button with Pull-Up Resistor

This project turns an LED on while a push button is pressed. It was my first time working with a push button, and the main goal was to understand pull-up and pull-down resistors.

## What it does

The Arduino reads the button on pin 7 and prints the value (0 or 1) to the Serial Monitor.

- Button pressed: reads 0, LED on
- Button not pressed: reads 1, LED off

The logic looks backwards at first, because pressing the button gives 0. That is how a pull-up circuit works, and it is explained below.

## Pull-up and pull-down resistors

A digital input pin that is not connected to anything is "floating". It picks up noise and can randomly read HIGH or LOW. A pull-up or pull-down resistor fixes this by giving the pin a default value.

- **Pull-up:** a resistor connects the pin to 5V, so the pin reads HIGH by default. The button connects the pin to GND, so pressing it makes the pin read LOW.
- **Pull-down:** a resistor connects the pin to GND, so the pin reads LOW by default. The button connects the pin to 5V, so pressing it makes the pin read HIGH.

This project uses a pull-up, so the reading is 1 when the button is released and 0 when it is pressed.

## Components

- Arduino Uno R3
- 1 push button
- 1 resistor (10k ohm) as the pull-up
- 1 LED
- 1 resistor (330 ohm) for the LED

## Wiring

- One side of the button to pin 7 and also to the 10k resistor
- The other end of the 10k resistor to 5V
- The other side of the button to GND
- Pin 6 to the 330 ohm resistor, then to the LED anode (longer leg)
- LED cathode (shorter leg) to GND

## Circuit

![Push button pull-up circuit](circuit.png)

## Code

See [push_button_pull_up.ino](push_button_pull_up.ino).

## How to use it

1. Start the simulation in Tinkercad.
2. Open the Serial Monitor to see the button value.
3. Click and hold the button. The LED turns on and the value changes to 0.
4. Release the button. The LED turns off and the value goes back to 1.

## What I learned

- A floating input pin gives unreliable readings, so a button needs a pull-up or pull-down resistor.
- With a pull-up, the button reads 1 when released and 0 when pressed. With a pull-down, it is the other way around.
- `digitalRead()` returns only 0 or 1, unlike `analogRead()`, which gives 0 to 1023.
- The code has to match the wiring. The same circuit with a pull-down would need the conditions flipped.
