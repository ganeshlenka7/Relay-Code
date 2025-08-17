Relay with LED using Arduino

This project demonstrates how to control a relay module with Arduino. A relay works like an electronically controlled switch, allowing Arduino to control external circuits. In this example, the relay is connected to an LED, which turns ON and OFF with a delay of 1 second.

Components Required

Arduino Uno (or compatible board)

Relay Module

LED

Jumper wires

Breadboard

Wiring Diagram

Relay IN pin → Arduino Digital Pin 8

Relay VCC → +5V

Relay GND → GND

![Relay circuit diagram](Relay.png)

Relay Output → Connected to LED circuit

Arduino Code

The code switches the relay ON and OFF every second, which in turn controls the LED connected to it.

Output

LED turns ON when the relay is activated.

LED turns OFF when the relay is deactivated.
