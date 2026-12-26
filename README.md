<img width="598" height="497" alt="image" src="https://github.com/user-attachments/assets/177f348a-a559-49ea-9896-dbd63b289b50" /># Automatic Smart Street Light System

An Arduino-based automatic street lighting system that uses an LDR sensor to detect ambient light and automatically controls an LED according to surrounding light conditions.

## Project Overview

This project demonstrates a basic embedded automation system using an Arduino Uno and an LDR sensor module.

The sensor continuously measures the surrounding light intensity. Arduino processes the sensor readings and controls the LED based on a predefined threshold, simulating the operation of an automatic street light.

The project was developed and simulated using Wokwi.

## Project Objectives

- Understand analog sensor interfacing with Arduino.
- Read and process real-time sensor values.
- Implement conditional logic for automatic control.
- Understand the interaction between sensors, controllers and output devices.
- Simulate an embedded automation system using Wokwi.

## Components Used

| Component | Quantity |
|---|---:|
| Arduino Uno | 1 |
| LDR Sensor Module | 1 |
| LED | 1 |
| 1 kΩ Resistor | 1 |
| Jumper Wires | As required |

## Circuit Connections

| Component | Arduino Connection |
|---|---|
| LDR VCC | 5V |
| LDR GND | GND |
| LDR AO | A0 |
| LED control | Digital Pin 9 |
| LED return | GND |

The LED is connected through a 1 kΩ current-limiting resistor.

## Working Principle

1. The LDR sensor detects the intensity of ambient light.
2. The analog output of the sensor is read by Arduino using `analogRead()`.
3. The Arduino compares the sensor reading with a predefined threshold value of 500.
4. Conditional statements determine whether the LED should turn ON or OFF.
5. The process repeats continuously to provide automatic light control.

## Programming Concepts Used

- `analogRead()` – Reads analog sensor values.
- `digitalWrite()` – Controls the LED output.
- `pinMode()` – Configures the Arduino output pin.
- `if-else` – Implements decision-making logic.
- `Serial.begin()` and `Serial.println()` – Enable serial communication and display sensor readings.

## Technologies Used

- Arduino Uno
- Arduino C/C++
- Wokwi Simulator
- Analog Sensor Interfacing
- Embedded Systems

## Project Status

- Arduino code developed and uploaded to GitHub.
- Circuit simulated using Wokwi.
- Project documentation prepared.


## 📸 Project Simulation

The Automatic Smart Street Light system was designed and tested using Wokwi.

### Circuit Diagram
<img width="598" height="497" alt="image" src="https://github.com/user-attachments/assets/86a500a3-ee8b-4806-bd03-a20abd2d1cd6" />



### Simulation Output
<img width="1917" height="823" alt="LED ON" src="https://github.com/user-attachments/assets/a2121ba1-17d2-4c23-8429-61223dadb7e2" />
<img width="1893" height="811" alt="LED OFF" src="https://github.com/user-attachments/assets/99b4d6b3-daf7-4380-ac87-cc019d8030ed" />



## Future Improvements

- Implement hysteresis to prevent rapid switching near the threshold.
- Extend the system to control multiple street lights.
- Add energy consumption monitoring.
- Implement the system using physical hardware.

## Author

**Lakshya Samaiyar**

B.Tech – Robotics and Automation

GitHub: [08-lakshya-builds](https://github.com/08-lakshya-builds)
