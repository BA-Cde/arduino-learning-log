
# 04 - PWM LED

## Description
This project demonstrates how to control LED brightness using Pulse Width Modulation (PWM) with Arduino.

The LED gradually increases its brightness and then slowly fades out in a continuous loop.

## Components
- Arduino Uno
- 1 LED
- 220 Ohm resistor
- Breadboard
- Jumper wires

## Circuit Connection

| Component | Arduino Pin |
|---|---|
| LED Anode (+) | Digital Pin 9 (PWM), through resistor |
| LED Cathode (-) | GND |

## Code Explanation

The `analogWrite()` function is used to generate a PWM signal to control LED brightness.

The PWM value ranges from 0 to 255:

- 0: LED OFF
- 128: Medium brightness
- 255: Maximum brightness

A `for` loop gradually increases and decreases the PWM value, creating a fading effect.

## Learning Objectives
- Understanding Pulse Width Modulation (PWM).
- Using the `analogWrite()` function.
- Controlling LED brightness.
- Implementing `for` loops in Arduino.

## Expected Result
The LED gradually fades in and fades out continuously.

## Testing Status
Hardware testing pending.
