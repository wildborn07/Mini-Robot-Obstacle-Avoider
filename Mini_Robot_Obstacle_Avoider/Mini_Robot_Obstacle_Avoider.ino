#include <AFMotor.h>

// Motors
AF_DCMotor motor1(1);
AF_DCMotor motor2(2);

// Sensors
#define SENSOR_RIGHT 10
#define SENSOR_LEFT 9

// Speeds
const int forwardSpeed = 100;
const int turnSpeed = 70;
const int backwardSpeed = 90;
const int turnDuration = 400; // ms

// Movement functions
void forward() {
  motor1.setSpeed(forwardSpeed);
  motor2.setSpeed(forwardSpeed);
  motor1.run(FORWARD);
  motor2.run(FORWARD);
}

void backward() {
  motor1.setSpeed(backwardSpeed);
  motor2.setSpeed(backwardSpeed);
  motor1.run(BACKWARD);
  motor2.run(BACKWARD);
}

void turnLeft() {
  motor1.setSpeed(turnSpeed);
  motor2.setSpeed(turnSpeed);
  motor1.run(BACKWARD);
  motor2.run(FORWARD);
  delay(turnDuration);
}

void turnRight() {
  motor1.setSpeed(turnSpeed);
  motor2.setSpeed(turnSpeed);
  motor1.run(FORWARD);
  motor2.run(BACKWARD);
  delay(turnDuration);
}

void stopMotors() {
  motor1.run(RELEASE);
  motor2.run(RELEASE);
}


// 0 = backward, 1 = turn, 2 = forward
int actionType[3] = {0, 1, 2};

void autoDrive() {
  int leftSensor = digitalRead(SENSOR_LEFT);   // 1 = clear, 0 = obstacle
  int rightSensor = digitalRead(SENSOR_RIGHT); // 1 = clear, 0 = obstacle

  Serial.print("Left Sensor: ");
  Serial.print(leftSensor);
  Serial.print(" | Right Sensor: ");
  Serial.println(rightSensor);

  if (leftSensor == 1 && rightSensor == 1) {
    forward();
  }
  else if (leftSensor == 0 && rightSensor == 1) {
    stopMotors();
    backward();
    delay(300);
    stopMotors();
    turnRight();
  }
  else if (leftSensor == 1 && rightSensor == 0) {
    stopMotors();
    backward();
    delay(300);
    stopMotors();
    turnLeft();
  }
  else {
    stopMotors();
    backward();
    delay(500);
    stopMotors();
    turnLeft();
  }
}
void setup() {
  Serial.begin(9600);
  pinMode(SENSOR_LEFT, INPUT);
  pinMode(SENSOR_RIGHT, INPUT);
}

void loop() {
  autoDrive();
}
