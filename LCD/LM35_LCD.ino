#include<LiquidCrystal.h>
LiquidCrystal lcd(2,3,4,5,6,7);
#define sensor A0

const int green = 9;
const int blue = 8;
const int heater = 11;
const int fan = 12;
const int red = 10;
long temp;
void setup()
{
 lcd.begin(16,2);
 lcd.clear();
 pinMode(green,OUTPUT);
 pinMode(blue,OUTPUT);
 pinMode(heater,OUTPUT);
 pinMode(fan,OUTPUT);
 pinMode(red,OUTPUT);
}


void loop()
{
 temp =(analogRead(A0)*500/1024)+0.5;
 lcd.setCursor(0,0);
 lcd.print("Temperature monitoring");
 lcd.setCursor(0,1);
 if(temp>=20 && temp<=30)
 {
   lcd.print(string("Temperature Read")+string(temp)+string("\337C")); 
   isdo(1,0,0,0,0);
 }
 else if(temp<=19)
 {
  lcd.print(string("Temperature Read")+string(temp)+string("\337C")); 
  isdo(0,1,1,0,0);
 }
  else(temp>=31)
 {
   lcd.print(string("Temperature Read")+string(temp)+string("\337C")); 
   isdo(0,0,0,1,1);
 }
 delay(100);
 lcd.clear();

}
  int isdo(int a,int b,int c,int d,int e)
{
  digitalWrite(green,a);
  digitalWrite(blue,b);
  digitalWrite(heater,c);
  digitalWrite(red,d);
  digitalWrite(fan,e);
}



