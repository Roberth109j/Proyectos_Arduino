int pin8 = 26;      // Pin digital de Salida Arduino
int sensor = A2;    // Salida digital del sensor conectada al pin analógico A0
int sensorValue = 0; // Iniciamos una variable con valor 0

// Esta Rutina de Setup se ejecuta una sola vez cuando se resetea Arduino
void setup() {
  pinMode(pin8, OUTPUT); // Configuramos el pin como Salida
  Serial.begin(9600);    // Inicializamos la Comunicación Serial a 9600 bits por segundo
}

// Esta rutina se ejecuta constantemente por siempre
void loop() {
  sensorValue = analogRead(sensor); // Lee la entrada sobre el pin A0
  Serial.println(sensorValue, DEC); // Imprime sobre el monitor serial el valor decimal leído del A0
  
  if (sensorValue > 250) // Si sensorValue es mayor que 200 entonces
  {
    // Bucle ascendente
    for (int f = 635; f <= 912; f++)
    {
      tone(pin8, f);
      delay(7);
    }

    // Bucle descendente
    for (int f = 911; f >= 635; f--)
    {
      tone(pin8, f);
      delay(7);
    }
  } else {
    noTone(pin8); // Si no, apaga el tono
  }
}
