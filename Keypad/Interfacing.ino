#include<Keypad.h>

const byte rows =4;
const byte cols =4;

char keys[rows][cols]={
{'7','8','9','A'},
{'4','5','6','B'},
{'1','2','3','C'},
{'*','0','#','D'}};

void setup()
{ 
  Serial.begin(9600);

}

byte rowpins[rows] = {2,3,4,5};
byte colpins[cols] = {6,7,8,9};

keypad keypad=keypad(makeKeymap(keys),rowpins,colpins,rows,cols);
void loop()
{
  char key = getkey(keys);
  if(key)
  {
    Serial.println(key);
  }

}
