//trig pin 9 and echo 10 both should be pwm pins
#define trig 9
#define echo 10
void setup()
{
 Serial.begin(9600);
 pinMode(trig,OUTPUT);
 pinMode(echo,OUTPUT);
}
long val,distance
void loop()
{
 digitalWrite(trig,LOW);
 delay(200);
 digitalWrite(trig,HIGH);
 delay(500); 
 digitalWrite(trig,LOW);
 val=pulseIn(echo,HIGH);
 distance=(val*0.034)/2;
 Serial.Println(distance);
}
