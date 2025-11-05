//0-8 for digital,9 for first digit enable and 10 for second digit enable,A1 for lm35 and A2 for Relay 
#define sensor A1
#define Relay A2
int E1=9;
int E2=10;
int val;
void setup()
{
  analogReference(EXTERNAL);
  pinMode(Relay,OUTPUT);
  for(int i=0;i<8;i++)
    {
      pinMode(i,OUTPUT);

    }
  pinMode(E1,OUTPUT);
  pinMode(E2,OUTPUT);
}

char num[]={0xC0,0xF9,0xA4,0xB0,0x99,0x92,0x82,0xF8,0x80,0x90 };

void loop()
{
 val=analogRead(sensor)/4;//1024/4=256 10(ADC) bit to 8bit  
 dispay2segment(val);
 if(vla>50)
 {
   digitalWrite(Relay,HIGH);//We can write digitalWrite to analog pin aswell but we should configure this pinMode(Relay,OUTPUT);
   delay(1000);
 }
  else
 {
   digitalWrite(Relay,LOW);
   delay(1000);
 }
}
void dispay2segment(int temp)
{
 digitalWrite(E1,HIGH);
 digitalWrite(E2,LOW);
 PORTD = num[temp/10];
 delay(1);
 digitalWrite(E2,HIGH);
 digitalWrite(E1,LOW);
 PORTD = num[temp % 10];
 delay(1);
}
