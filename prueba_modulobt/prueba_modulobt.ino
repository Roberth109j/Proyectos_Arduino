#include <SoftwareSerial.h>

SoftwareSerial miBT(12, 13);  // rx - tx
const int ledPin = 2;  // Pin al que está conectado el LED

char DATO = 0;

void setup() {
  pinMode(ledPin, OUTPUT);  // Configura el pin del LED como salida
  miBT.begin(38400);
}

void controlarLED() {
  if (miBT.available()) {
    DATO = miBT.read();
    if (DATO == '1') {
      digitalWrite(ledPin, HIGH);  // Enciende el LED
    } else if (DATO == '2') {
      digitalWrite(ledPin, LOW);  // Apaga el LED
    }
  }
}

void loop() {
  controlarLED();
}
