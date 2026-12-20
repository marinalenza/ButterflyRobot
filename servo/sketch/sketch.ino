#include <Arduino_HardwareServo.h>

HardwareServo myservo;  // create the servo object

int pos = 0;  // servo position in degrees

void setup() {
  myservo.attach(D9);  // attach the servo on pin D9 (TIM4)
}

void loop() {
  // sweep from 0 to 180 degrees in steps of 1 degree
  for (pos = 0; pos <= 90; pos += 1) {
    myservo.write(pos);
    delay(30);  // wait for the servo to move
  }
  // sweep back from 180 to 0 degrees
  for (pos = 90; pos >= 0; pos -= 1) {
    myservo.write(pos);
    delay(30);
  }
}
