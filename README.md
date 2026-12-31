# LED ON/OFF Control Using Xbox Controller

## Project Overview

This project demonstrates wireless-style user interaction with an Arduino through an Xbox 360 controller connected to a PC.

The Xbox controller inputs are read using Python and transmitted to an Arduino Uno through USB serial communication. The Arduino processes the received commands and controls three LEDs.

The project allows the user to select LEDs using the joystick and independently enable or disable each LED using controller buttons.

## Components Used

- Arduino Uno
- Xbox 360 Controller
- Red LED
- Green LED
- Blue LED
- 220Ω Resistors (3)
- Jumper Wires
- USB Cable

## Software and Technologies

- Embedded C / Arduino C++
- Python
- Arduino IDE
- Visual Studio Code
- Pygame
- PySerial
- UART Serial Communication

## Pin Connections

| LED | Arduino Pin |
|---|---|
| Red LED | D8 |
| Green LED | D9 |
| Blue LED | D10 |

Each LED is connected through a 220Ω resistor, with its cathode connected to GND.

## Working Principle

1. Python reads inputs from the Xbox 360 controller using the Pygame library.
2. Controller commands are transmitted to Arduino through serial communication.
3. Arduino processes the received commands.
4. The joystick moves the selection between the three LEDs.
5. Controller buttons independently toggle the ON/OFF status of each LED.
6. Only the selected LED glows if its status is ON.

If the selected LED is OFF, all LEDs remain OFF until another LED is selected.

## Controller Operations

| Controller Input | Function |
|---|---|
| Joystick Right | Select next LED |
| Joystick Left | Select previous LED |
| X Button | Toggle Red LED |
| Y Button | Toggle Green LED |
| A Button | Toggle Blue LED |

## Project Structure

```text
LED-Control-Using-Xbox-Controller/
│
├── Arduino/
│   └── led_control.ino
│
├── Python/
│   └── controller.py
│
├── Circuit/
│   └── circuit_diagram.png
│
├── Images/
│   └── project_setup.jpg
│
└── README.md
```

## Future Improvements

- Add more LEDs.
- Introduce additional controller functions.
- Expand the project to control motors and other electronic devices.

## Author

Developed as a personal embedded systems learning project.
