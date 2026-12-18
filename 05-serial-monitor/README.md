
# 05 - Serial Monitor

## Description
This project demonstrates serial communication between an Arduino board and a computer using the Serial Monitor.

The program sends a message counter and the Arduino uptime every second.

## Components
- Arduino Uno
- USB cable
- Computer with Arduino IDE

## Serial Configuration

| Setting | Value |
|---|---|
| Baud Rate | 9600 |
| Communication | Serial |
| Update Interval | 1 second |

## Code Explanation

- `Serial.begin(9600)`: Initializes serial communication.
- `Serial.print()`: Prints data without adding a new line.
- `Serial.println()`: Prints data followed by a new line.
- `millis()`: Returns the elapsed time since the Arduino started running.
- `delay(1000)`: Pauses the program for one second.

## Expected Output

The Serial Monitor displays a message counter and uptime:

```text
Message #1 | Uptime: 0 seconds
Message #2 | Uptime: 1 seconds
Message #3 | Uptime: 2 seconds
```

## Learning Objectives
- Understanding serial communication.
- Configuring baud rate.
- Using Serial.print() and Serial.println().
- Understanding the millis() function.
- Basic Arduino debugging.

## Testing Status
## Testing Results

| Test | Result |
|---|---|
| Arduino IDE Compilation | Passed |
| Wokwi Simulation | Passed |
| Serial Monitor Output | Verified |
| Message Counter | Working |
| Physical Hardware Test | Not Performed |

## Conclusion

The project successfully demonstrates serial
communication using Arduino.

The message counter and uptime are displayed
continuously through the Wokwi Serial Monitor.

Testing was performed using the Wokwi simulator.
No physical Arduino hardware was used.
