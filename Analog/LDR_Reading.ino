//ldr = A5;
//led = 4

#define ldr A5
#define led 4
int val =0;
void setup()
{
 pinMode(led,OUTPUT);
 Serial.begin(9600);
}


void loop()
{
 val = analogRead(ldr);
 if(val<=400)
 {
   digitalWrite(led,HIGH);
   delay(1000);
 }
 else
 {
   digitalWrite(led,HIGH);
   delay(1000);
 }
 Serial.println("LDR val is : ")
 Serial.println("\n");
 Serial.println(val);
 delay(1000);
}
