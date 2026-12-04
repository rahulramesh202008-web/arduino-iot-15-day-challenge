# Day 2 — Smart Parking Assistant

An Arduino Uno parking assistant that measures an object's distance using an ultrasonic sensor. It displays the distance and parking status on a 16×2 LCD, controls two LEDs, and changes the buzzer warning based on proximity.

## What it does

| Distance | LCD message | Indicators |
| --- | --- | --- |
| More than 60 cm | `SAFE` | Green LED; no buzzer |
| 25–60 cm | `SLOW DOWN` | Both LEDs; slow buzzer beep |
| 10–25 cm | `VERY CLOSE` | Red LED; fast buzzer beep |
| 10 cm or less | `STOP!` | Red LED; continuous buzzer |

## Components

- Arduino Uno
- HC-SR04 ultrasonic sensor
- 16×2 LCD (parallel, 16 pins)
- Potentiometer for LCD contrast
- 2-pin buzzer
- Red LED and green LED
- Three 220–330 ohm resistors
- Breadboard and jumper wires

## Connections

### Ultrasonic sensor

| Sensor pin | Arduino pin |
| --- | --- |
| VCC | 5V |
| GND | GND |
| TRIG | D9 |
| ECHO | D10 |

### Alerts

| Part | Arduino connection |
| --- | --- |
| Buzzer positive (+) | D8 |
| Buzzer negative (-) | GND |
| Green LED long leg, through resistor | D6 |
| Green LED short leg | GND |
| Red LED long leg, through resistor | D7 |
| Red LED short leg | GND |

### LCD

| LCD pin | Arduino connection |
| --- | --- |
| 1 (GND/VSS) | GND |
| 2 (VCC/VDD) | 5V |
| 3 (VO) | Potentiometer middle pin |
| 4 (RS) | D12 |
| 5 (RW) | GND |
| 6 (E) | D11 |
| 11 (D4) | D5 |
| 12 (D5) | D4 |
| 13 (D6) | D3 |
| 14 (D7) | D2 |
| 15 (A/LED+) | 5V through a resistor |
| 16 (K/LED-) | GND |

The potentiometer's outer pins connect to 5V and GND. The LCD's contrast is adjusted with its middle pin.

## How it works

The HC-SR04 sends an ultrasonic pulse and measures the time for its echo to return. The Arduino calculates distance with:

`distance = echo time × speed of sound ÷ 2`

The division by 2 accounts for the sound travelling to the object and back.
