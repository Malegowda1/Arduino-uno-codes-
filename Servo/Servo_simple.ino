//Servo motor has 3 pin +ve,gnd and control signal or pwm and here control pin is connected to 12th pin(non-pwm)
#include<Servo.h>
Servo myservo;

void setup()
{
 myservo.attach(12);
 Serial.begin(9600);
 Serial.println("Servo started");
}


void loop()
{
 Serial.println("Hello");
 myservo.write(0);
 delay(2000);
 myservo.write(180);
 delay(2000);
}
