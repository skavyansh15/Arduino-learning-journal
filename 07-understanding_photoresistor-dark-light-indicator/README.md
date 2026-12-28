# 07 - Photoresistor Dark and Light Indicator

This project uses a photoresistor (LDR) to detect how bright the surroundings are. The red LED turns on when it is dark, and the green LED turns on when it is light.

## What it does

The Arduino reads the voltage at pin A1, which changes with the amount of light falling on the photoresistor. It prints the reading to the Serial Monitor and compares it to a threshold of 850:

- Reading above 850 (dark): red LED on, green LED off
- Reading below 850 (light): green LED on, red LED off

## How a photoresistor works

A photoresistor is a resistor whose resistance depends on light. In bright light its resistance is low, and in darkness its resistance becomes very high. The Arduino cannot measure resistance directly, so the photoresistor is paired with a fixed resistor to form a voltage divider. When the photoresistor's resistance changes, the voltage at the middle point changes, and `analogRead()` can read that.

In this circuit, the photoresistor is on the GND side of the divider. So when it gets dark, its resistance goes up, and the voltage at A1 goes up too.

## Components

- Arduino Uno R3
- 1 photoresistor (LDR)
- 1 resistor (10k ohm) for the voltage divider
- 1 red LED
- 1 green LED
- 2 resistors (330 ohm) for the LEDs

## Wiring

- 5V to the 10k resistor, then to A1
- A1 also connects to one leg of the photoresistor
- The other leg of the photoresistor to GND
- Pin 6 to a 330 ohm resistor, then to the red LED anode (longer leg)
- Pin 5 to a 330 ohm resistor, then to the green LED anode (longer leg)
- Both LED cathodes (shorter legs) to GND

## Circuit

![Photoresistor circuit](circuit.png)

## Code

See [photoresistor_dark_light.ino](photoresistor_dark_light.ino).

## How to use it

1. Start the simulation in Tinkercad.
2. Open the Serial Monitor to see the readings.
3. Click the photoresistor and move the light slider left and right.
4. Watch the LEDs switch between red and green as the reading crosses 850.

## What I learned

- A photoresistor's resistance goes down in light and up in darkness.
- A voltage divider turns a change in resistance into a change in voltage that the Arduino can read.
- The reading goes up or down depending on which side of the divider the photoresistor is on, so the logic has to match the wiring.
- A threshold (here 850) decides when the circuit switches. The best value depends on the resistor and the light level, so I found mine by watching the Serial Monitor.

## Next

I want to use the light reading to control LED brightness, so the LED gets brighter as the room gets darker, like an automatic night light.
