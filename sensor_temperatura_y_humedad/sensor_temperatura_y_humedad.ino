#include <DHT.h>

// Definir el pin digital al que está conectado el sensor
#define DHTPIN 22

// Seleccionar el tipo de sensor (DHT11 en este caso)
#define DHTTYPE DHT11

// Inicializar el sensor DHT
DHT dht(DHTPIN, DHTTYPE);

void setup() {
  Serial.begin(9600);
  Serial.println("Leyendo datos del sensor DHT11...");
  dht.begin();
}

void loop() {
  // Retraso para permitir que el sensor se estabilice
  delay(2000);

  // Leer la temperatura en grados Celsius
  float temperatura = dht.readTemperature();

  // Leer la humedad relativa
  float humedad = dht.readHumidity();

  // Verificar si la lectura fue exitosa
  if (isnan(temperatura) || isnan(humedad)) {
    Serial.println("Error al leer el sensor DHT11");
    return;
  }

  // Mostrar resultados en el Monitor Serial
  Serial.print("Temperatura: ");
  Serial.print(temperatura);
  Serial.println("°C");
  Serial.print("Humedad: ");
  Serial.print(humedad);
  Serial.println("%");

  // Esperar un breve periodo antes de tomar otra lectura
  delay(2000);
}
