#include <SoftwareSerial.h>
#include <Servo.h>

Servo miServo;  // Crea un objeto Servo para controlar un servo motor
SoftwareSerial miBT(12,13); // rx - tx

char DATO = 0;

void setup() {
  // put your setup code here, to run once:
  miServo.attach(11);  // Asigna el pin 9 a miServo
  miBT.begin(38400);
}

void servoPuerta ()
{
  if (miBT.available())
  {
    DATO = miBT.read();
    if (DATO == '1')
    {
      miServo.write(90); // Gira el servo al ángulo especificado
    }
    else if (DATO == '2')
    {
      miServo.write(0); // Gira el servo al ángulo especificado
    }
  }
}

void loop() {
 servoPuerta(); 
    

}
