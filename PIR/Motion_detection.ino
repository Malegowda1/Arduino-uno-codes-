//PIR(Passive infrared sensor)
//PIR connected to the pin pin 2(Non-pwm)
//led connected to 3rd pin
#define PIR 2
#define led 3
void setup()
{
 pinMode(PIR,INPUT);
 pinMode(led,OUTPUT);
 Serial.begin(9600);
}


void loop()
{
 int detected = digitalRead(PIR);
if(detected == HIGH)
{
 digitalWrite(led,HIGH);
 Serial.println("Motion Detected");
 delay(1000);
 
}
else
{
 digitalWrite(led,LOW);
 Serial.println("Motion not Detected");
 delay(1000);
}
}
