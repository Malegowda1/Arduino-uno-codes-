// 2 temperatures one is in outside and other is inside lm35(10mv\c) and we need to display the temperature readings on the lcd display
//temp1= A0 and temp2 = A2 
#include<LiquidCrystal.h>
LiquidCrystal lcd1(2,3,4,5,6,7);
LiquidCrystal lcd2(8,9,10,11,12,13);
float first_val;
float second_val;
void setup()
{
   lcd1.begin(16,2);
   lcd1.clear();
   lcd1.print("Inside temperature reading ") 
   lcd1.begin(16,2);
   lcd1.clear();
   lcd2.print("Outside temperature reading ") 
}

void loop()
{
 first_val=analogRead(A0);
 float milli_volts=(second_val/1024)*5*1000);
 float Celsius=(milli_volts/10)
 lcd1.setCursor(0,1);
 lcd1.print("temp :") 
 lcd1.setCursor(0,7); 
 lcd1.print(Celsius);
 lcd1.setCursor(0,8); 
 lcd1.print("*C");

 second_val=analogRead(A2);
 float milli_volts_2=(first_val/1024)*5*1000);
 float Celsius_2=(milli_volts_2/10)
 lcd2.setCursor(0,1);
 lcd2.print("temp :") 
 lcd2.setCursor(0,7); 
 lcd2.print(Celsius_2);
 lcd2.setCursor(0,8); 
 lcd2.print("*C");
}
