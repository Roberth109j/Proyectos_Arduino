#include <Servo.h>

Servo miServo;  // Crea un objeto Servo para controlar un servo motor
int potPin = A0; // Asigna el pin analógico A0 al potenciómetro

void setup() {
  miServo.attach(7);  // Asigna el pin 9 a miServo
  Serial.begin(9600); // Inicia la comunicación serial a 9600 baudios
}

void loop() {
  int valorPot = analogRead(potPin); // Lee el valor del potenciómetro (rango 0-1023)
  int angulo = map(valorPot, 0, 1023, 0, 180); // Mapea el valor a un rango de 0 a 180 grados
  miServo.write(angulo); // Gira el servo al ángulo calculado
  delay(15); // Pequeña pausa para estabilizar el movimiento
  
  Serial.print("Valor del potenciómetro: ");
  Serial.println(valorPot);
  
  Serial.print("Ángulo del servo: ");
  Serial.println(angulo);
}
