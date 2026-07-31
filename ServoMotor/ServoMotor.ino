#include <Servo.h>

Servo miServo;  // Crea un objeto Servo para controlar un servo motor

void setup() {
  miServo.attach(9);  // Asigna el pin 9 a miServo
}

void loop() {
  miServo.write(0);  // Gira el servo a 0 grados
  delay(1000);      // Espera 1 segundo (1000 milisegundos)
  miServo.write(90); // Gira el servo a 90 grados
  delay(1000);      // Espera 1 segundo (1000 milisegundos)
  miServo.write(180); //Gira el servo a 180 grados
  delay(1000); 
}
