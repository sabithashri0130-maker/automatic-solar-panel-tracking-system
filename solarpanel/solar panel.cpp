// Include the servo motor library
#include <Servo.h>

// Define the LDR sensor pins
#define LDR1 A0
#define LDR2 A1

// Define the error value (you can change it)
#define error 18

// Starting point of the servo motor
int Spoint = 90;

// Create a servo object
Servo servo;

void setup() {

  // Attach servo motor to PWM pin 11
  servo.attach(11);

  // Set the starting position of the servo
  servo.write(Spoint);

  delay(1000);
}

void loop() {

  // Read LDR sensor values
  int ldr1 = analogRead(LDR1);
  int ldr2 = analogRead(LDR2);

  // Get the difference between LDR values
  int value1 = abs(ldr1 - ldr2);
  int value2 = abs(ldr2 - ldr1);

  // Check using IF condition
  if ((value1 <= error) || (value2 <= error)) {
    // Do nothing if difference is small
  }
  else {

    if (ldr1 > ldr2) {
      Spoint--;   // Move servo left
    }

    if (ldr1 < ldr2) {
      Spoint++;   // Move servo right
    }
  }

  // Write position to servo
  servo.write(Spoint);

  delay(80);
}