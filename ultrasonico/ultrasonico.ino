#define TRIG_PIN 6
#define ECHO_PIN 7
#define SOUND_SPEED 0.034  // Velocidad del sonido en cm/microsegundo

void setup() {
  Serial.begin(9600);
  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);
}

void loop() {
  // Emite un pulso ultrasónico
  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG_PIN, LOW);

  // Mide la duración del pulso de eco
  long duration = pulseIn(ECHO_PIN, HIGH);

  // Calcula la distancia en centímetros
  int distancia = duration * SOUND_SPEED / 2;

  // Comprobación de rango
  if (distancia >= 2 && distancia <= 400) {
    // Muestra la distancia en el monitor serie
    Serial.print("Distancia: ");
    Serial.print(distancia);
    Serial.println(" cm");
  } else {
    // Manejo de errores
    Serial.println("Fuera de rango o medición incorrecta");
  }

  // Espera un momento antes de realizar la próxima medición
  delay(500);
}
