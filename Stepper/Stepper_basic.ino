//Most of the stepper motor take 200 steps to complete one complete revolution (360/200=1.8 degree for 1 step),apr is angle per revolution 
#include<Stepper.h>
const int apr_ = 200;
Stepper mystepper(apr,8,9,10,11);

void setup()
{
 mystepper.setSpeed(60);
}

void loop()
{
  mystepper.step(apr);
  delay(5000);
  mystepper.step(-apr);
  delay(5000);
}
