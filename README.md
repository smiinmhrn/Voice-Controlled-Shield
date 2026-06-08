# Voice-Controlled Smart Shield

A smart wearable face shield that can be activated and deactivated using voice commands.

This project combines Python-based speech recognition with Arduino hardware control to create a hands-free protective shield system. The shield automatically moves up or down in response to predefined voice commands, making it suitable for environments where touchless operation is important.

---

## Project Overview

The system listens for voice commands through a microphone and processes them using a Python speech recognition module.

When a command is recognized:

* "Shield Activated" → the shield moves upward.
* "Shield Deactivated" → the shield moves downward.

The recognized command is sent from the Python application to an Arduino microcontroller, which controls the motor responsible for the shield movement.

---

## Features

* Voice-controlled activation and deactivation
* Hands-free operation
* Real-time speech recognition
* Arduino-based motor control
* Wearable smart device prototype
* Low-cost hardware implementation

---

## Technologies Used

### Software

* Python
* Speech Recognition
* Serial Communication

### Hardware

* Arduino
* Servo/DC Motor
* Microphone Module
* Face Shield Prototype

---

## System Workflow

Voice Command
↓
Python Speech Recognition
↓
Command Processing
↓
Serial Communication
↓
Arduino Controller
↓
Motor Movement
↓
Shield Position Change

---

## Supported Commands

| Voice Command      | Action            |
| ------------------ | ----------------- |
| Shield Activated   | Raises the shield |
| Shield Deactivated | Lowers the shield |

---

## Potential Applications

* Medical environments
* Sterile laboratories
* Industrial workplaces
* Assistive technology
* Accessibility solutions
* Touch-free safety equipment

---

## Future Improvements

* Wireless communication (Bluetooth/Wi-Fi)
* Additional voice commands
* Noise-robust speech recognition
* Battery-powered standalone operation
* Mobile application integration

---

## Author

Developed as an embedded systems and voice-control project using Arduino and Python.
