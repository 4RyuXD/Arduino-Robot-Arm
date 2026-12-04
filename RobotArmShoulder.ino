// Include Libraries
#include <Stepper.h>

// Create required variables
const int xp = A0;
const int steps = 2048;


// Initialize Stepper Motor
Stepper step(steps, 2, 4, 3, 5);

void setup() {
  // Set Stepper Speed
  step.setSpeed(15);
}

void loop() {
  // Read Joystick Value
  int x = analogRead(xp);

  // Control Motor according to Joystick
  if (x >= 570) {
    step.step(-10);
  }
  if (x <= 470) {
    step.step(10);
  } else {
    step.step(0);
  }
}
