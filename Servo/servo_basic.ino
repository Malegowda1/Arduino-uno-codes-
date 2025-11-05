//Servo is attached to 11th pin 
#include<Servo.h>
Servo myservo1;
int pos=0;
void setup()
{
 myservo1.attach(11);
 Serial.begin(9600);
 Serial.println("Servo started");
}

void loop()
{
 for(pos=0;pos<=90;pos++)
   {
      myservo1.write(pos);
      Serial.println(pos);
      delay(100);
   }
   for(pos=91;pos>=1;pos--)
     {
      myservo1.write(pos);
      Serial.println(pos);
      delay(100);
     }
}
