
# 07 - LDR Light Sensor

## Description
This project demonstrates how to detect light intensity using a Light Dependent Resistor (LDR) with Arduino Uno.

The sensor output is read through analog pin A0. The program converts ADC readings into voltage values and identifies the surrounding light condition as DARK or BRIGHT.

## Components
- Arduino Uno
- Photoresistor (LDR) Sensor Module
- Jumper wires

## Circuit Connections

| Photoresistor Module | Arduino Uno |
|---|---|
| VCC | 5V |
| GND | GND |
| AO | A0 |
| DO | Not Used |

## Code Explanation

- `analogRead(A0)`: Reads the analog sensor output.
- `Serial.begin(9600)`: Initializes serial communication.
- `voltage`: Converts ADC readings into voltage.
- `if-else`: Classifies light conditions.
- `delay(500)`: Sets a 500 ms reading interval.

## ADC Configuration

- ADC Resolution: 10-bit
- ADC Range: 0-1023
- Reference Voltage: 5V
- Analog Input: A0
- Dark Threshold: 500

## Testing Results

| Illumination | ADC Value | Voltage | Condition |
|---|---:|---:|---|
| 10 lux | 857 | 4.19 V | DARK |
| 500 lux | 250 | 1.22 V | BRIGHT |
| 1000 lux | 169 | 0.83 V | BRIGHT |

## Learning Objectives
- Understanding LDR sensors.
- Understanding analog input.
- Using the `analogRead()` function.
- Understanding voltage divider behavior.
- Converting ADC values into voltage.
- Implementing conditional statements.

## Conclusion

The LDR sensor successfully detects different light intensity levels through analog input.

The sensor readings decrease as illumination increases in the tested Wokwi module configuration.

The project was compiled using Arduino IDE and tested through Wokwi simulation. No physical hardware testing was performed.

## Testing Status
- Arduino IDE Compilation: Passed
- Wokwi Simulation: Passed
- Dark Condition Detection: Passed
- Bright Condition Detection: Passed
- Physical Hardware Testing: Not Performed
