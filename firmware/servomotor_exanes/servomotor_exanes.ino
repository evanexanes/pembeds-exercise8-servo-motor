/*
PROGRAM NAME: SERVO-MOTOR_EXANES.ino
DESCRIPTION: Controls a servo motor angle (0 to 180 degrees) in real time using a potentiometer on A0 and prints telemetry to Serial Monitor.
AUTHOR: Exanes, Evan Prens
DATE COMPILED: DEC. 18, 2026

================================================================================
     DATE                      DESCRIPTION                    PROGRAMMER NAME
================================================================================
  12/18/2026      Initial Implementation                            EPPE
  12/18/2026      Add comments and named limits                     EPPE
================================================================================
*/

// Library that generates the control signal for the servo motor
#include <Servo.h>

// Pin connections
const int POT_PIN = A0;                  // potentiometer middle leg
const int SERVO_PIN = 9;                 // servo signal wire

// Serial Monitor speed and pause between readings
const unsigned long BAUD_RATE = 9600;
const int STEP_DELAY_MS = 15;            // gives the servo time to move

// Range of the analog reading (10-bit)
const int POT_MIN = 0;
const int POT_MAX = 1023;

// Range of the servo position in degrees
const int ANGLE_MIN = 0;
const int ANGLE_MAX = 180;

// Servo object for the motor on pin 9
Servo servo_9;

// Runs once: starts the Serial Monitor and attaches the servo to its pin
void setup() {
  Serial.begin(BAUD_RATE);
  servo_9.attach(SERVO_PIN);
}

// Runs repeatedly: reads the knob, moves the servo and prints both values
void loop() {
  // Read the potentiometer and convert the reading to an angle
  int potValue = analogRead(POT_PIN);
  int angle = map(potValue, POT_MIN, POT_MAX, ANGLE_MIN, ANGLE_MAX);

  // Move the servo to that angle
  servo_9.write(angle);

  // Show the reading and the position on the Serial Monitor
  Serial.print("Potentiometer = ");
  Serial.print(potValue);
  Serial.print(" | Position = ");
  Serial.print(angle);
  Serial.println(" deg");

  // Wait before the next reading
  delay(STEP_DELAY_MS);
}
