#include <Servo.h>
                     
int sensor = 2;
int valor = 0;
Servo miServo;

void setup ()
{
  Serial.begin(9600);
  pinMode(sensor,INPUT);
  miServo.attach(3);
}

void loop ()
{
  valor = digitalRead (sensor);
  delay(10);
  Serial.println(valor);

  //valor 1 es color Blanco

  if (valor == 0)
  {
  miServo.write(90); // Gira el servo a 90 grados
  delay(1000);      // Espera 1 segundo (1000 milisegundos)
  }else{
  miServo.write(0); // Gira el servo a 0 grados
  delay(2500);      // Espera 1 segundo (1000 milisegundos) 
  }
}
