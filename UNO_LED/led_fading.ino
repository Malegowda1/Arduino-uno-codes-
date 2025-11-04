//led fading using the 5th pin(PWM)
#define led 5

void setup()
{
 pinMode(led,OUTPUT);
}

void loop()
{
  for(int i=0;i<256;i=i+20)//Increasing the brightness
    {
      analogWrite(led,i);
      delay(500);
    }

for(int j=256;j>0;j=j-20)//Decreasing the brightness
    {
    {
      analogWrite(led,i);
      delay(500);
    }

}
