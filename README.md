<div align="center">

# PEMBEDS Exercise 8: Servo Motor

**An Arduino sketch that sets the position of a servo motor with a potentiometer. Turn the knob and the servo arm follows it from 0 to 180 degrees, while the Serial Monitor prints the reading and the angle.**

![Arduino](https://img.shields.io/badge/Arduino-Sketch-00979D?logo=arduino&logoColor=white)
![C++](https://img.shields.io/badge/C%2B%2B-00599C?logo=cplusplus&logoColor=white)
![Course](https://img.shields.io/badge/Course-PEMBEDS-555555)
[![License: MIT](https://img.shields.io/badge/License-MIT-2d4a7c.svg)](LICENSE)

<img src="docs/hardware.webp" alt="Top view of an Arduino UNO R4 WiFi wired to a breadboard with a potentiometer and a blue micro servo" width="360">

<sub>The build, top view: the Arduino, the potentiometer on the breadboard and the micro servo below it.</sub>

</div>

## What this shows
- Analog input with `analogRead`: the potentiometer becomes a number from 0 to 1023.
- Rescaling with `map`, from 0-1023 to an angle of 0-180 degrees.
- Servo position control with the `Servo` library.
- Live output through the Serial Monitor at 9600 baud.

## Contents
- [About](#about)
- [How it works](#how-it-works)
- [Repository layout](#repository-layout)
- [Run it](#run-it)
- [Source documents](#source-documents)

## About
Exercise 8 of Programmable Embedded Systems (PEMBEDS) at Asia Pacific College.

| | |
|---|---|
| Board | Arduino UNO R4 WiFi, powered over USB-C |
| Input | potentiometer on `A0` |
| Output | servo signal on pin `9` |
| Serial Monitor | 9600 baud |

## How it works
Every pass through `loop()` reads the knob, converts the reading to an angle, moves the servo, prints both values and waits 15 ms. Details are in [docs/how-it-works.md](docs/how-it-works.md).

## Repository layout
```
firmware/servomotor_exanes/servomotor_exanes.ino   the sketch
docs/how-it-works.md                               connections and angle values
docs/hardware.webp                                 photo of the physical build
LICENSE                                            MIT
```

## Run it
1. Wire the circuit using the table in [docs/how-it-works.md](docs/how-it-works.md).
2. Open `firmware/servomotor_exanes/servomotor_exanes.ino` in the Arduino IDE, choose the UNO R4 WiFi and its port, and press **Upload**.
3. Open the Serial Monitor at **9600 baud** and turn the knob.

## Source documents
The exercise asked for the source code, a picture of the circuit and a demonstration video. The video is not stored here.

## License
Released under the [MIT License](LICENSE).

## Author
**Evan Prens P. Exanes** · [GitHub](https://github.com/evanexanes) · [Portfolio](https://evanexanes.github.io/) · [Contact](https://evanexanes.github.io/07-contact.html)
