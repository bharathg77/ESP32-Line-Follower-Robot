# ESP32 Line Follower Robot

An autonomous line-following robot developed using an ESP32 microcontroller, two IR sensors, a motor driver, and DC motors. The robot detects a path using infrared sensors and automatically controls its motors to follow the line.

## Project Overview

This project demonstrates the implementation of an autonomous robotic system using embedded C++, digital input/output, infrared sensing, and PWM-based motor control.

The ESP32 continuously reads the two IR sensor outputs and makes movement decisions based on the detected surface.

## Features

- Autonomous line detection
- Two-channel IR sensor detection
- Real-time sensor input processing
- Automatic forward movement
- Left and right steering
- Motor speed control using PWM
- Independent motor direction control
- Embedded C++ implementation

## Hardware Components

| Component | Quantity |
|---|---:|
| ESP32 Development Board | 1 |
| IR Sensor Module | 2 |
| Motor Driver Module | 1 |
| DC Gear Motors | 2 |
| Robot Chassis | 1 |
| Robot Wheels | 2 |
| Battery | 1 |
| Connecting Wires | As required |

## Pin Connections

### Motor Driver to ESP32

| Motor Driver Pin | ESP32 GPIO |
|---|---:|
| IN1 | GPIO 4 |
| IN2 | GPIO 13 |
| IN3 | GPIO 17 |
| IN4 | GPIO 19 |
| ENA1 | GPIO 22 |
| ENA2 | GPIO 23 |

### IR Sensors to ESP32

| IR Sensor | ESP32 GPIO |
|---|---:|
| Left IR Sensor (IR1) | GPIO 28 |
| Right IR Sensor (IR2) | GPIO 25 |

## Working Principle

The robot uses two infrared sensors to detect the line and determine its movement.

1. Both IR sensors continuously read the surface.
2. The ESP32 receives digital HIGH or LOW signals from the sensors.
3. The controller evaluates the sensor readings.
4. Based on the readings, the ESP32 sends direction signals to the motor driver.
5. PWM signals control the motor speed.
6. The robot adjusts its direction to follow the detected path.

## Movement Logic

The current implementation uses the following sensor-to-motor mapping:

| Left IR (IR1) | Right IR (IR2) | Robot Action |
|---|---|---|
| HIGH | HIGH | Stop |
| LOW | LOW | Move Forward |
| HIGH | LOW | Turn Left |
| LOW | HIGH | Turn Right |

**Note:** This mapping assumes the IR sensor output polarity matches the code. Actual HIGH/LOW behavior depends on the sensor module and its adjustment. Test the readings on both the line and background surfaces before operation.

## Motor Control

The ESP32 controls the motors through digital GPIO signals and LEDC PWM.

| Movement | PWM Value |
|---|---:|
| Forward | 255 |
| Left | 225 |
| Right | 225 |
| Stop | 0 |

PWM resolution: 8-bit  
PWM frequency: 500 Hz

## Software and Technologies

- Embedded C++
- Arduino IDE
- ESP32
- Digital Input and Output
- Infrared Sensing
- PWM Motor Control
- Arduino-ESP32 LEDC API

## Software Setup

1. Install Arduino IDE.
2. Install ESP32 board support.
3. Connect the ESP32 to your computer.
4. Select the appropriate ESP32 board and serial port.
5. Open `ESP32-Line-Follower-Robot.ino`.
6. Verify the GPIO connections.
7. Compile and upload the program.
8. Test the robot on a suitable line-following track.

## Safety and Hardware Notes

- Use an appropriate external power supply for the DC motors.
- Connect the motor driver ground and ESP32 ground together.
- Ensure the IR sensor output voltage is compatible with ESP32 GPIO inputs.
- Verify that the selected GPIO pins are supported by your board.
- Secure the motors, battery, and wiring before testing.

## Future Improvements

- PID-based line-following algorithm
- Three or more IR sensors for improved path detection
- Adaptive motor speed control
- Sharp-turn detection
- Junction detection
- Bluetooth-based manual control
- Wi-Fi-based monitoring
- Real-time sensor data visualization

## Learning Outcomes

Through this project, I worked with:

- ESP32 GPIO configuration
- Digital sensor interfacing
- Conditional logic and decision-making
- DC motor direction control
- PWM-based motor speed control
- Autonomous robotic movement
- Embedded C++ programming

## Project Structure

```text
ESP32-Line-Follower-Robot/
│
├── ESP32-Line-Follower-Robot.ino
├── README.md
└── .gitignore
```

## Author

Developed as an embedded systems and robotics project using ESP32.

