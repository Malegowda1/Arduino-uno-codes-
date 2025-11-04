void setup()
{
 for(int i =0;i<8;i++)
{
 pinMode(i,OUTPUT);
}

}


void loop()
{
 //blinking first led for 3 times
 for(int i=0;i<3;i++)
 {
  digitalWrite(0,HIGH);
  delay(500);
  digitalWrite(0,LOW);
  delay(500);
 }
  //toggle all 8 leds for 2 times
  for(int j=0;j<2;j++)
    { 
      PORTD = 0xff;
      delay(500);
      PORTD = 0x00;
      delay(500);
    }
 
  //4the led on and off for 2 times
  for(int j=0;j<2;j++)
  {
    PORTD = 0x08;//0000 1000
    delay(500);
    PORTD = 0x00;//0000 1000
    delay(500);
  }
//alternate led blinking for 5times
  for(nt j=0;j<5;j++)
  {
    PORTD = 0xaa;//1010 1010
    delay(500);
    PORTD & = ~(0xaa);//0000 1000
    delay(500);

  }
  
}
