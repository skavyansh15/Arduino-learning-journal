# Arduino Learning Journal

This repository is where I am documenting my first steps into Arduino and embedded systems.

I am a beginner. I am learning how small programs can read the world through sensors and respond to it through things like lights and sound. This repo is my record of that journey, kept simple and honest, so I can look back later and see how far I have come.

## Why this repository exists

Embedded systems is a field I want to understand properly, not just skim. Writing things down is the best way I know to make them stick, and putting them on GitHub keeps me consistent. Each project here is small on purpose. The goal right now is not to build something impressive, but to understand each building block well enough that I can combine them later.

## How I am learning

I do not have a physical Arduino board yet, so everything here is built and simulated in Tinkercad Circuits. It lets me wire components, write code, and watch the result without worrying about burning out a part. When I get a real board, I plan to rebuild these projects on hardware and note down what behaves differently in real life.

## Projects

| # | Project | What it does | Concepts practiced |
|---|---------|--------------|--------------------|
| 01 | [LED Blink](01-led-blink) | Turns an LED on and off at a fixed interval | Digital output, `delay()`, basic sketch structure |
| 02 | [Photoresistor (LDR)](02-photoresistor-ldr) | Reads the surrounding light level | Analog input, voltage divider, Serial Monitor |
| 03 | [Buzzer](03-buzzer) | Produces sound from a piezo buzzer | `tone()`, digital pins, timing |

I will add new rows to this table as I finish more projects.

## How each project folder is organized

Every project follows the same layout so it is easy to browse:

````
project-folder/
├── README.md       Explanation, components, wiring, and what I learned
├── project.ino     The Arduino code
└── circuit.png     Screenshot of the circuit from Tinkercad
````

Each project README covers:

- What the project does
- The components used
- How everything is wired
- What I learned, including any mistakes I made along the way

## Tools and setup

- Tinkercad Circuits for wiring and simulation
- Arduino Uno R3 as the board used in the simulator
- Arduino C++ (the `.ino` sketches)

To try any of these yourself, open the Tinkercad link in the project's README, or copy the code from the `.ino` file into the Tinkercad code editor (Text view) or the Arduino IDE.

## A note on mistakes

Some of the code here will be messy, and some early projects may do things the long way. I am leaving them as they are. Seeing the early versions next to the later ones is part of the point of this repository.

## Feedback

If you spot something wrong or know a better way to do something, I would be glad to hear it. Feel free to open an issue.
