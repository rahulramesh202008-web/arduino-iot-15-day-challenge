# Day 1 — Push-Button Alarm

An Arduino Uno alarm that uses light and sound.

## What it does

- Button released: the green LED is on and the buzzer is silent.
- Button pressed: the red LED turns on and the buzzer sounds.

## Components

- Arduino Uno
- 4-pin push button
- 2-pin buzzer
- Red LED and green LED
- Two 220–330 ohm resistors
- Breadboard and jumper wires

## Connections

| Component | Arduino connection |
| --- | --- |
| Button, one side | D2 |
| Button, opposite side | GND |
| Buzzer positive (+) | D8 |
| Buzzer negative (-) | GND |
| Green LED long leg, through a resistor | D6 |
| Green LED short leg | GND |
| Red LED long leg, through a resistor | D7 |
| Red LED short leg | GND |

Place the 4-pin button across the long center gap in the breadboard. Each LED must have its own resistor in series.

## What I learned

- Digital input and output with Arduino
- `INPUT_PULLUP`: the button reads `HIGH` normally and `LOW` when pressed
- Current limiting with LED resistors
- Using a buzzer with `tone()` and `noTone()`
- Debugging a circuit one component at a time
