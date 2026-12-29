# 08 - Photoresistor Night Light

This project uses a photoresistor to control the brightness of an LED. The darker it gets, the brighter the LED becomes, like a simple automatic night light.

## What it does

The Arduino reads the voltage at pin A0, which changes with the amount of light on the photoresistor. It scales that reading to a PWM value between 0 and 255 and uses it to set the LED brightness on pin 3. The brightness value is also printed to the Serial Monitor.

## Components

- Arduino Uno R3
- 1 photoresistor (LDR)
- 1 resistor (10k ohm) for the voltage divider
- 1 LED
- 1 resistor (330 ohm) for the LED

## Wiring

- 5V to the 10k resistor, then to A0
- A0 also connects to one leg of the photoresistor
- The other leg of the photoresistor to GND
- Pin 3 to the 330 ohm resistor, then to the LED anode (longer leg)
- LED cathode (shorter leg) to GND

Pin 3 is used because it supports PWM.

## Circuit

![Photoresistor night light circuit](circuit.png)

## Code

See [photoresistor_night_light.ino](photoresistor_night_light.ino).

## How to use it

1. Start the simulation in Tinkercad.
2. Open the Serial Monitor.
3. Click the photoresistor and move the light slider up and down.
4. Watch the LED get brighter in the dark and dimmer in the light.

## What I learned

- This project joins two earlier ideas: reading a photoresistor and controlling brightness with PWM.
- The LED did not turn fully off in bright light, because the photoresistor never reaches zero resistance, so the reading never reaches zero.
- I fixed it by adding a cutoff: if the brightness is 12 or below, the LED is switched fully off as this was the lowest possible value I was getting. I found the value 12 by watching the Serial Monitor.
- `analogWrite()` only accepts 0 to 255, so a value above 255 can wrap around and give wrong brightness.
