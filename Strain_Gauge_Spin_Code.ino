
#include <Servo.h>

Servo myservo1;
Servo myservo2;

void setup() {
  // put your setup code here, to run once:
   myservo1.attach(8);
   myservo2.attach(9);
   myservo1.write(100); 
   myservo2.write(80);
}

void loop() {
  // put your main code here, to run repeatedly:
  
}
