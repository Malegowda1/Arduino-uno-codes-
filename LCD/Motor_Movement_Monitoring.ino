#inlcude<LiquidCrystal.h>
LiquidCrystal lcd(2,3,4,5,6,7);

int fwd = 8;
int Rev = 9; 
int motor_fwd =10;
int motor_Rev = 11;
void setup()
{
 pinMode(fwd,INPUT);
 pinMode(Rev,INPUT);
 pinMode(motor_fwd,OUTPUT);
 pinMode(motor_Rev,OUTPUT);
 lcd.begin(16,2);
 lcd.print("Motor and 2_Relay")
 delay(1000);
 lcd.clear();
}

void loop()
{
 if(digitalRead(fwd) == HIGH && digitalRead(Rev) == LOW)
 {
  digitalWrite(motor_fwd,HIGH);
  digitalWrite(motor_Rev,LOW);
  lcd.setCursor(0,0);
  lcd.print("C Wise direction");
  delay(1000);
  lcd.clear();
 }
 else if(digitalRead(Rev) == HIGH && digitalRead(Fwd) == LOW)
 {
  digitalWrite(motor_fwd,LOW);
  digitalWrite(motor_Rev,HIGH);
  lcd.setCursor(0,0);
  lcd.print("Anti C Wise direction");
  delay(1000);
  lcd.clear();
 }
else((digitalRead(fwd) == HIGH && digitalRead(Rev) == HIGH) || (digitalRead(Rev) == LOW && digitalRead(Fwd) == LOW))
 {
   digitalWrite(motor_fwd,LOW);
   digitalWrite(motor_Rev,LOW);
   lcd.setCursor(0,0);
   lcd.print("Motor is in Stop Condition");
   delay(1000);
   lcd.clear();
  }
 }
