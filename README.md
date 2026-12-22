# Obstacle Avoiding Robot | Arduino-Based Autonomous Vehicle

An Arduino-based autonomous 4WD obstacle-avoiding robot car designed to detect obstacles in real time and navigate around them without human intervention.

![Obstacle Avoiding Robot](obstacle_avoiding_robot.jpg)

## Key Features
- Real-time obstacle detection using an **HC-SR04 ultrasonic sensor**
- Autonomous navigation and collision-avoidance logic
- Automatic direction control (reverse and pivot turn) to clear obstacles
- Compact 4WD chassis with onboard battery power and L298N motor control

## Technologies & Components Used
- **Microcontroller:** Arduino UNO
- **Sensor:** HC-SR04 Ultrasonic Sensor
- **Motor Driver:** L298N Dual H-Bridge Motor Driver
- **Actuators:** 4× BO DC Geared Motors
- **Power:** Rechargeable Li-ion battery pack with voltage regulation
- **Programming:** Embedded C/C++ (Arduino IDE)

<img width="640" height="360" alt="demo gif" src="https://github.com/user-attachments/assets/e458ff33-20c6-4304-82df-443ac799016a" />


## Wiring Pinout

| Component | Arduino UNO Pin |
| :--- | :--- |
| HC-SR04 `TRIG` | `D9` |
| HC-SR04 `ECHO` | `D10` |
| L298N `ENA` (Left Speed) | `D5` (PWM) |
| L298N `IN1` / `IN2` (Left Dir) | `D2` / `D3` |
| L298N `ENB` (Right Speed) | `D6` (PWM) |
| L298N `IN3` / `IN4` (Right Dir) | `D4` / `D7` |

## Code
- [`obstacle_avoiding_robot.ino`](obstacle_avoiding_robot.ino) — Main Arduino sketch with ultrasonic distance measurement, PWM speed control, and autonomous obstacle-avoidance behavior.

## Author
**Ruturaj Wagholikar** — Final-Year B.Tech Automation & Robotics Engineering Student  
[GitHub](https://github.com/rwagholikar) • [LinkedIn](https://www.linkedin.com/in/ruturaj-wagholikar-51a74128b)
