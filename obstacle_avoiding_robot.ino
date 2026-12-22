/*
  Obstacle Avoiding Robot | Arduino-Based Autonomous Vehicle
  Author: Ruturaj Wagholikar
  Hardware: Arduino UNO, HC-SR04 Ultrasonic Sensor, L298N Motor Driver, 4x DC Motors
*/

// ======================== PIN DEFINITIONS ========================
// HC-SR04 Ultrasonic Sensor
#define TRIG_PIN 9
#define ECHO_PIN 10

// L298N Motor Driver - Left Motors (Channel A)
#define ENA 5   // PWM Speed Control
#define IN1 2
#define IN2 3

// L298N Motor Driver - Right Motors (Channel B)
#define ENB 6   // PWM Speed Control
#define IN3 4
#define IN4 7

// ======================== SETTINGS ========================
const int OBSTACLE_DISTANCE = 20;  // Stop/turn threshold in cm
const int DRIVE_SPEED = 180;       // Forward/backward PWM (0-255)
const int TURN_SPEED = 200;        // Turning PWM (0-255)

void setup() {
  Serial.begin(9600);

  // Ultrasonic sensor pins
  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);

  // Motor driver pins
  pinMode(ENA, OUTPUT);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(ENB, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);

  stopMotors();
  delay(1000);
}

void loop() {
  long distance = getDistanceCM();
  Serial.print("Distance: ");
  Serial.print(distance);
  Serial.println(" cm");

  if (distance > 0 && distance < OBSTACLE_DISTANCE) {
    // Obstacle detected! Stop, reverse briefly, and turn right
    stopMotors();
    delay(200);

    moveBackward(DRIVE_SPEED);
    delay(350);

    stopMotors();
    delay(150);

    turnRight(TURN_SPEED);
    delay(450);

    stopMotors();
    delay(150);
  } else {
    // Path is clear: move forward
    moveForward(DRIVE_SPEED);
  }

  delay(50);
}

// ======================== ULTRASONIC HELPER ========================
long getDistanceCM() {
  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG_PIN, LOW);

  long duration = pulseIn(ECHO_PIN, HIGH, 25000); // 25 ms timeout
  if (duration == 0) return 999; // No obstacle in range
  return duration * 0.034 / 2;
}

// ======================== MOTOR CONTROLS ========================
void moveForward(int speed) {
  analogWrite(ENA, speed);
  analogWrite(ENB, speed);
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
}

void moveBackward(int speed) {
  analogWrite(ENA, speed);
  analogWrite(ENB, speed);
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, HIGH);
}

void turnLeft(int speed) {
  analogWrite(ENA, speed);
  analogWrite(ENB, speed);
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH);
  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
}

void turnRight(int speed) {
  analogWrite(ENA, speed);
  analogWrite(ENB, speed);
  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, HIGH);
}

void stopMotors() {
  analogWrite(ENA, 0);
  analogWrite(ENB, 0);
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, LOW);
}
