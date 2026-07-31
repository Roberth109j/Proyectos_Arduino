const int ledPin = 5;
const int fotocelda = A0;
int valor=0;

void setup()
{
  Serial.begin(9600);
  pinMode(ledPin, OUTPUT);
  pinMode(fotocelda, INPUT);
}

void loop()
{
  int valor = analogRead(fotocelda);
  if (valor > 300)
  {
    Serial.print("Hay poca luz, el LED está encendido: ");
    Serial.println(valor);
    digitalWrite(ledPin, HIGH);
  }
  else
  {
    Serial.print("Hay buena luz, el LED está apagado: ");
    Serial.println(valor);
    digitalWrite(ledPin, LOW);
  }
}
