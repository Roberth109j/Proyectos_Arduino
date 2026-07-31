
 #include <Servo.h>

Servo miServo;  // Crea un objeto Servo para controlar un servo motor

void setup() {
  miServo.attach(9);  // Asigna el pin 9 a miServo
  Serial.begin(9600); // Inicia la comunicación serial a 9600 baudios
}

void loop() {
  int angulo; 
  
  Serial.println("Por favor, ingresa el ángulo (0-180): "); // Pide al usuario que ingrese el ángulo
  while(!Serial.available()); // Espera hasta que se ingrese algo en el monitor serie
  
  angulo = Serial.parseInt(); // Lee el valor del ángulo ingresado
  
  if (angulo >= 0 && angulo <= 180) { // Verifica si el ángulo está en el rango válido
    miServo.write(angulo); // Gira el servo al ángulo especificado
    Serial.print("Se ha establecido el ángulo a: ");
    Serial.println(angulo);
  } else {
    Serial.println("Ángulo no válido. Debe estar entre 0 y 180 grados.");
  }

  delay(1000); // Pausa de un segundo
}
