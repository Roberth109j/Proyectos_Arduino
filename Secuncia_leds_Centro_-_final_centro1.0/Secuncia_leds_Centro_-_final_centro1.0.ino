/*
PIN 2 and 3 - Buttons
PIN 9 - Buzzers
*/
int f = 635; // Frecuencia inicial
int d = 7;   // Retraso inicial

void setup() 
{
}

void loop() 
{
  for(f = 635; f <= 912; f++)
  {
    tone(9, f);
    delay(d);
  }

  for(f = 911; f >= 635; f--)
  {
    tone(9, f);
    delay(d);
  }
}
