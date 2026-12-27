# 06 - Potentiometer-Controlled Buzzer Pitch

This project uses a potentiometer to change the sound of a passive buzzer. Turning the knob one way gives a high, sharp tone, and turning it the other way gives a low tone.

## What it does

The Arduino reads the potentiometer on pin A1 and turns the reading into a delay time. It then switches the buzzer pin HIGH and LOW using that delay. A short delay means the pin switches fast, so the pitch is high. A long delay means it switches slowly, so the pitch is low.

With this code, the delay goes from about 60 to 10000 microseconds, which gives a pitch from roughly 8 kHz down to 50 Hz.

## Active and passive buzzers

I learned that there are two kinds of buzzers:

- **Active buzzer:** has a circuit inside that makes the sound by itself. Give it power and it plays one fixed tone. I cannot change its pitch from code.
- **Passive buzzer:** has no circuit inside. It makes sound only when I send it a signal that switches on and off, and the speed of that switching decides the pitch.

This project needs a passive buzzer, because the whole idea is to control the pitch.

## Components

- Arduino Uno R3
- 1 passive buzzer (piezo)
- 1 potentiometer

## Wiring

- Potentiometer: one outer leg to 5V, the other outer leg to GND, and the middle leg to A1
- Buzzer positive pin to digital pin 3
- Buzzer negative pin to GND

## Circuit

![Potentiometer buzzer circuit](circuit.png)

## Code

See [potentiometer_buzzer_pitch.ino](potentiometer_buzzer_pitch.ino).

## How to use it

1. Start the simulation in Tinkercad.
2. Open the Serial Monitor to see the potentiometer values.
3. Click the potentiometer and turn the knob.
4. Listen to the pitch change as you turn it.

## What I learned

- Active buzzers play one fixed tone, and passive buzzers need a changing signal to make sound.
- A sound is just a pin switching HIGH and LOW very fast. The time between switches decides the pitch.
- `delayMicroseconds()` works like `delay()` but in microseconds, so it is accurate enough for sound. `delay()` is too slow for this.
- The potentiometer value (0 to 1023) is scaled to a delay range, the same idea I used in the brightness project.
- A shorter delay gives a higher pitch, and a longer delay gives a lower pitch.
