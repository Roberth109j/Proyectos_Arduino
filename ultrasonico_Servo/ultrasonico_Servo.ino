// Este circuito muestra un programa para detectar
// proximidad usando un sensor de ultrasonido en Arduino
// José Javier Villalba Romero
//*******************************************************
/*
 TRIG al pin 7
 ECHO al pin 6
*/
#include <Servo.h>

# define PIN_TRIG 7
# define PIN_ECHO 6

double duracion, distancia;


Servo miServo;  // Crea un objeto Servo para controlar un servo motor
void setup(){
 // Inicialización de la comunicación serial
 Serial.begin (9600);
 // Inicialización de pines digitales
 pinMode(PIN_TRIG, OUTPUT);
 pinMode(PIN_ECHO, INPUT);
 miServo.attach(9);  // Asigna el pin 9 a miServo
}

void ultrasonico_Servo ()
{
  // Hacer el disparo de 10 milisegundos
 digitalWrite(PIN_TRIG, LOW);
 delayMicroseconds(5); // Flanco descendente
 digitalWrite(PIN_TRIG, HIGH);// Flanco ascendente
 delayMicroseconds(10);// Duración del pulso
 digitalWrite(PIN_TRIG, LOW);//Flanco descendente
 duracion = pulseIn(PIN_ECHO, HIGH);
 // Recepción de eco de respuesta
 distancia = (duracion * 0.017); // La velocidad del sonido en cm es 1/29 cm/useg


 if (distancia >= 500 || distancia <= 0) {
   Serial.println("Fuera de Rango");
 }
 else {
   Serial.print("La distancia medida es ");
   Serial.print(distancia);
   Serial.println(" cm");

   if (distancia >=4 && distancia <= 9) {
     miServo.write(0);  // Gira el servo a 0 grados
  delay(1000);      // Espera 1 segundo (1000 milisegundos)
   }
   else if (distancia >= 10 && distancia <= 19)
   {
    miServo.write(90); // Gira el servo a 90 grados
  delay(1000);      // Espera 1 segundo (1000 milisegundos)
   }
   else if (distancia >= 20 && distancia <= 29) {
  miServo.write(180); //Gira el servo a 180 grados
  delay(1000); 
   }
 }

 // Retardo para disminuir la frecuencia de las lecturas
 delay(1000);
}

void loop(){
 ultrasonico_Servo ();
}
