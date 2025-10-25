# Arduino Mini Robot – Obstacle Avoider

A two-wheeled mini robot that autonomously detects and avoids obstacles using IR sensors.  
Programmed with Arduino UNO and controlled via a motor driver shield, this project demonstrates practical skills in robotics, sensor integration, and embedded programming.

---

## Project Overview

**Objective:** Build a small robot capable of navigating a surface while avoiding obstacles using IR sensors.

**Key Features:**
- Obstacle detection using IR sensors  
- Motor control via Arduino and motor driver shield  
- Autonomous movement powered by a 12V external battery pack  

**Learning Outcomes:**
- Embedded programming with Arduino C/C++  
- Sensor interfacing and real-time motor control  
- Hardware setup and testing for robotics projects  

---

## Hardware Components

| Component               | Quantity     | Description                              |
|------------------------|-------------|------------------------------------------|
| Arduino UNO R3          | 1           | Microcontroller board to run the code   |
| Motor Driver Shield     | 1           | Controls 2 motors (M1 & M2)             |
| DC Motors               | 2           | Provides movement to the robot          |
| IR Sensors              | 2           | Detect obstacles and provide input to Arduino |
| Battery Pack (12V, 6 cells) | 1     | Powers the motors through motor driver  |
| Jumper Wires            | As required | Connect sensors and motors to Arduino   |

---

## Hardware Setup

**IR Sensors Connection:**
- Sensor 1: VCC → 5V, GND → GND, OUT → Arduino D9  
- Sensor 2: VCC → 5V, GND → GND, OUT → Arduino D10  

**Motors:**
- M1 and M2 connected to the motor driver shield  
- Powered by 12V external battery pack  

**Board:**
- Arduino UNO R3 with motor driver shield mounted on top  

**Tips:**
- Place the IR sensors at the front of the robot for accurate obstacle detection  
- Ensure motors are aligned properly for smooth movement  

---

## Software / Code

**Arduino Code:** [bull_kart.ino](https://github.com/wildborn07/Mini-Robot-Obstacle-Avoider/blob/main/Mini_Robot_Obstacle_Avoider/Mini_Robot_Obstacle_Avoider.ino)

**Functionality:**
- Reads signals from the IR sensors  
- Controls motor speed and direction based on sensor input  
- Avoids obstacles autonomously  

**Note:** Ensure Arduino IDE is installed to upload the code to the board.

---

## How to Use

1. Connect the IR sensors and motors according to the hardware setup  
2. Open [bull_kart.ino](https://github.com/wildborn07/Mini-Robot-Obstacle-Avoider/blob/main/Mini_Robot_Obstacle_Avoider/Mini_Robot_Obstacle_Avoider.ino) in Arduino IDE  
3. Select **Arduino UNO** as the board and the correct COM port  
4. Upload the code to the Arduino  
5. Power the motors using the 12V battery pack  
6. Place the robot on a flat surface — it will move forward and automatically avoid obstacles

---

## Images

![Front View](https://github.com/wildborn07/Mini-Robot-Obstacle-Avoider/blob/main/Robot_images/Mini_robot_picture1.jpg)  
![Back View](https://github.com/wildborn07/Mini-Robot-Obstacle-Avoider/blob/main/Robot_images/Mini_robot_picture2.jpg)

---

## Troubleshooting

- **Robot does not move:** Check motor connections and battery voltage  
- **IR sensors not detecting obstacles:** Verify OUT pin connections to Arduino D9/D10  
- **Code upload issues:** Ensure the correct board and port are selected in Arduino IDE  

---

## License

This project is licensed under the MIT License.
