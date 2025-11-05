//button = 4
#include <Servo.h>
#include <EEPROM.h>

#define pot A0;
Servo myservo1;
Servo myservo2;

int btn = 4;
int val=0;
int angleval = 0;
int feedback;

void setup()
{
  pinMode(btn,INPUT);
  myservo1.attach(9);
  myservo2.attach(10);
  myservo1.write(0);
  myservo2.write(0);
  
}

void loop()
{
  if(digitalRead(btn) == HIGH)
  {
    for(int i=0;i<100;i++)
      {
        val = analogRead(pot);
        angleval=map(val,0,1023,0,180);
        EEPROM.write(i,angleval);
        delay(500);
        feedback=EEPROM.Read(i);
        myservo1.write(angleval);
        myservo2.write(feedback);
      }
  
   }
}
