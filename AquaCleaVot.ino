/*
  AquaCleaVot – Arduino Uno collection mechanism demo

  RECONSTRUCTED STARTER CODE:
  Assumed hardware:
    - HC-SR04 ultrasonic sensor
    - Servo-operated inlet gate
    - DC conveyor motor driven by L298N (one motor channel)

  This is a bench prototype only. An ultrasonic sensor detects an object,
  not whether it is plastic. Adjust pins, distance and timings to your build.
*/

#include <Servo.h>

// HC-SR04 pins
const byte TRIG_PIN = 7;
const byte ECHO_PIN = 6;

// L298N motor channel A
const byte MOTOR_ENA = 5;  // PWM pin
const byte MOTOR_IN1 = 8;
const byte MOTOR_IN2 = 9;

// Collection gate servo
const byte SERVO_PIN = 10;

const int DETECTION_DISTANCE_CM = 25;
const unsigned long MOTOR_RUN_TIME_MS = 3000;
const unsigned long CYCLE_PAUSE_MS = 2000;

const int GATE_CLOSED_ANGLE = 10;
const int GATE_OPEN_ANGLE = 90;

Servo collectionGate;
unsigned long lastCycleTime = 0;

long readDistanceCm() {
  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(3);
  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG_PIN, LOW);

  // Timeout avoids waiting indefinitely if no echo is received.
  unsigned long duration = pulseIn(ECHO_PIN, HIGH, 30000UL);
  if (duration == 0) {
    return -1; // no valid echo
  }

  return (long)(duration * 0.0343 / 2.0);
}

void stopMotor() {
  analogWrite(MOTOR_ENA, 0);
  digitalWrite(MOTOR_IN1, LOW);
  digitalWrite(MOTOR_IN2, LOW);
}

void runMotorForward() {
  digitalWrite(MOTOR_IN1, HIGH);
  digitalWrite(MOTOR_IN2, LOW);
  analogWrite(MOTOR_ENA, 180); // example speed: 0–255
}

void performCollectionCycle() {
  Serial.println(F("Object detected: opening collection gate"));
  collectionGate.write(GATE_OPEN_ANGLE);
  delay(500);

  Serial.println(F("Running collection motor"));
  runMotorForward();
  delay(MOTOR_RUN_TIME_MS);

  stopMotor();
  Serial.println(F("Closing collection gate"));
  collectionGate.write(GATE_CLOSED_ANGLE);
  delay(500);

  Serial.println(F("Collection cycle complete"));
}

void setup() {
  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);

  pinMode(MOTOR_ENA, OUTPUT);
  pinMode(MOTOR_IN1, OUTPUT);
  pinMode(MOTOR_IN2, OUTPUT);
  stopMotor();

  collectionGate.attach(SERVO_PIN);
  collectionGate.write(GATE_CLOSED_ANGLE);

  Serial.begin(9600);
  Serial.println(F("AquaCleaVot Arduino Uno demo started"));
}

void loop() {
  long distance = readDistanceCm();

  if (distance < 0) {
    Serial.println(F("No valid distance reading"));
  } else {
    Serial.print(F("Distance: "));
    Serial.print(distance);
    Serial.println(F(" cm"));
  }

  unsigned long now = millis();
  bool pauseFinished = (now - lastCycleTime >= CYCLE_PAUSE_MS);

  if (distance > 0 &&
      distance <= DETECTION_DISTANCE_CM &&
      pauseFinished) {
    performCollectionCycle();
    lastCycleTime = millis();
  }

  delay(200);
}
