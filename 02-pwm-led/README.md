# 02 - PWM LED Brightness with Serial Input

This project controls the brightness of one LED using a number typed into the Serial Monitor. You type a value between 0 and 255, and the LED becomes dimmer or brighter.

## Before this project

Before making this, I spent time learning a few basic tools on my own:

- `analogRead()` to read analog values from a pin
- PWM (pulse width modulation) with `analogWrite()` to control brightness
- `Serial.print()` and `Serial.println()` to show messages and values
- `Serial.parseInt()` to read a number typed by the user

Most of the time, I was just doing hit and trial. I used one LED, changed a value, ran the code, and watched what happened until I understood why it worked. It was not neat or structured, and I did not save any of it. But these are the basic tools I need to know before I can build even a simple project, so I decided to spend more time understanding them instead of rushing to make something big on day one.

### This project is a clean version of what I learned from all that experimenting.

## Components

- Arduino Uno R3
- 1 LED
- 1 resistor (330 ohm)

## Wiring

- Pin 9 to the resistor, then to the LED anode (longer leg)
- LED cathode (shorter leg) to GND

Pin 9 is used because it supports PWM. On the Uno, these pins have a `~` mark next to them.

## Circuit

![PWM LED circuit](circuit.png)

## Code

See [pwm_led_serial.ino](pwm_led_serial.ino).

## How to use it

1. Start the simulation in Tinkercad.
2. Open the Serial Monitor.
3. Type a number from 0 to 255 and press Send.
4. The LED changes brightness. 0 is off and 255 is full brightness.

## What I learned

- PWM does not give a real lower voltage. It switches the pin on and off very fast, and the LED looks dimmer because it is on for less time.
- `analogWrite()` takes a value from 0 to 255, not 0 to 5.
- The Serial Monitor can be used both ways: to see output from the Arduino and to send input to it.
- `constrain()` keeps a value inside a safe range, so wrong input does not cause problems.
- Changing one small thing at a time and watching the result is the fastest way for me to understand code.

## Next

Loops. I want to use them to make the LED fade up and down by itself, without typing values.
