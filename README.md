# Arduino Joystick LED Controller

An interactive Arduino Uno project that controls LED brightness and blinking speed using an analog joystick.

## Features
- X-axis controls LED brightness
- Y-axis controls blinking speed
- Joystick button switches the LED off while held
- Non-blocking timing using millis()

## Hardware
- Arduino Uno
- Analog joystick module
- LED
- 330 Ω resistor
- Breadboard and jumper wires

## Pin Connections
| Component | Arduino Pin |
|---|---|
| VRx | A0 |
| VRy | A1 |
| SW | D2 |
| LED | D9 |
| VCC | 5V |
| GND | GND |

## Engineering Concepts
- Analog-to-digital conversion
- PWM
- Non-blocking timing
- Digital inputs with internal pull-up resistors
- Embedded C++

## Future Improvements
- Add multiple LEDs
- Add joystick dead zones
- Display control values on an OLED screen
