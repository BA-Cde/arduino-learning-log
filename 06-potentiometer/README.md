
# 06 - Potentiometer Analog Input

## Description
This project demonstrates how to read analog input values from a potentiometer using Arduino Uno.

The analog input is read through pin A0 and converted into voltage values. The results are displayed continuously through the Serial Monitor.

## Components
- Arduino Uno
- Potentiometer
- Jumper wires

## Circuit Connections

| Potentiometer | Arduino Uno |
|---|---|
| GND | GND |
| SIG | A0 |
| VCC | 5V |

## Code Explanation

- `analogRead(A0)`: Reads analog input from pin A0.
- `Serial.begin(9600)`: Initializes serial communication.
- `millis()`: Not used in this project.
- Voltage conversion: Converts ADC readings into voltage.
- `delay(500)`: Sets a 500 ms reading interval.

## ADC Configuration

- ADC Resolution: 10-bit
- Minimum Value: 0
- Maximum Value: 1023
- Reference Voltage: 5V
- Input Pin: A0

## Testing Results

| Potentiometer Position | ADC Value | Voltage |
|---|---:|---:|
| Minimum | 0 | 0.00 V |
| Middle | 512 | 2.50 V |
| Maximum | 1023 | 5.00 V |

## Learning Objectives
- Understanding analog input.
- Using the analogRead() function.
- Understanding 10-bit ADC resolution.
- Converting ADC readings into voltage.
- Monitoring sensor values through Serial Monitor.

## Conclusion

The potentiometer successfully demonstrates analog input reading using Arduino Uno.

The ADC values change according to the potentiometer position, from 0 to 1023.

Testing was performed using Arduino IDE compilation and Wokwi simulation. No physical hardware testing was performed.
