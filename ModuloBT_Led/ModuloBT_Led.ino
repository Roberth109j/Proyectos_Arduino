#include <SoftwareSerial.h>
SoftwareSerial miBT(10,11); // rx - tx
char DATO = 0;
int led1 = 2;

void setup() {
  // put your setup code here, to run once:
  miBT.begin(38400);
  pinMode(led1,OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  if (miBT.available())
  {
    DATO = miBT.read();
    if (DATO == '1')
    {
      digitalWrite(led1,HIGH);
    }
    else if (DATO == '2')
    {
       digitalWrite(led1,LOW);
    }
   
  }

}
