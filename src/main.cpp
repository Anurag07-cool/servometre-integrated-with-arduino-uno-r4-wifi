#include <Arduino.h>
#include <Servo.h>
Servo myServo;
#define SERVO_PIN 9

void setup() {
// write your initialization code here
    myServo.attach(SERVO_PIN);
    Serial.begin(9600);
}

void loop() {
// write your code here
    // Forward movement (0 to 180)
    for(int angle = 0; angle <= 180; angle++) {
        myServo.write(angle);
        delay(20);
    }

    // Backward movement (180 to 0)
    for(int angle = 180; angle >= 0; angle--) {
        myServo.write(angle);
        delay(20);
    }
}