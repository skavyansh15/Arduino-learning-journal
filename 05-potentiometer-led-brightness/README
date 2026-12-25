# 05 - LED Brightness Control with a Potentiometer

This project uses a potentiometer to control the brightness of an LED. Turning the knob one way makes the LED dimmer, and turning it the other way makes it brighter.

## What it does

The Arduino reads the potentiometer on pin A2, which gives a number from 0 to 1023. It then scales that number down to the 0 to 255 range that `analogWrite()` expects and uses it to set the LED brightness through PWM on pin 11. It also prints the voltage and the PWM value to the Serial Monitor so I can see what is happening.

## Components

- Arduino Uno R3
- 1 potentiometer
- 1 LED
- 1 resistor (220 ohm)

## Wiring

- Potentiometer: one outer leg to 5V, the other outer leg to GND, and the middle leg to A2
- Pin 11 to a resistor, then to the LED anode (longer leg)
- LED cathode (shorter leg) to GND

Pin 11 is used because it supports PWM (it has a `~` mark on the Uno).

## Circuit

![Potentiometer LED brightness circuit](circuit.png)

## Code

See [potentiometer_led_brightness.ino](potentiometer_led_brightness.ino).

## How to use it

1. Start the simulation in Tinkercad.
2. Open the Serial Monitor to see the values.
3. Click the potentiometer and turn the knob.
4. Watch the LED get brighter or dimmer, and compare it with the numbers in the Serial Monitor.

## What I learned

- `analogRead()` gives a value from 0 to 1023, but `analogWrite()` only accepts 0 to 255, so the value has to be scaled down.
- The scaling is done by multiplying the reading by a ratio (about 255/1023).
- This project combines two things I learned earlier: reading a potentiometer and controlling brightness with PWM.
- Printing both the voltage and the PWM value made it easier to see how the knob position turns into brightness.
