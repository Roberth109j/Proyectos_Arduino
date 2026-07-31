// Programa para sensor de temperatura
// Mayo de 2016
// Elaboró: José Javier Villalba Romero
//*****************************************
int ledRojo = 2;
int ledAzul = 3;
int pin = A0; // Pin de entrada analógica Ao
int tempc = 0; // Variable de temperatura Celsius
int tempf =0; // variable de temperatura Farenheit
int maxi = -100; // Limite de temperatura
int mini = 100; // Limites de temperatura
int i; // Número de Iteraciones
int mediciones[5]; // Vector que guarda las mediciones para
 // Mejorar la medición
//*******************************************************
void setup()
{
pinMode(ledRojo,OUTPUT);
pinMode(ledAzul,OUTPUT);
Serial.begin(9600); // Conexión Serial
}

//funcion para encender y apagar los leds segun la temperatura
void encenderLeds ()
{
  if(tempc == 27 || tempc == 28)
  {
    // LED ROJO
    digitalWrite(ledRojo,HIGH);
    digitalWrite(ledAzul,LOW);
  }else{
    //LED AZUL
    digitalWrite(ledRojo,LOW);
    digitalWrite(ledAzul,HIGH);
  }
}

void loop()
{
 for (i=0; i<=4; i++)
 {
 mediciones[i] = (5.0 * analogRead(pin)*100.0)/1024.0;
 tempc = tempc + mediciones[i];
 delay(100); // Retardo para nuevo muestreo
 }
 tempc = tempc/5.0;
 tempf = (tempc * 9)/5 + 32; // Convierte a Fernheih

 
 if (tempc > maxi)
 {
 maxi = tempc;
 }
 if (tempc < mini)
 {
 mini = tempc;
 }

 // Encender y apagar los leds segun la temperatura
 encenderLeds ();
 
 Serial.print(tempc, DEC); //Variable de temperatura
 Serial.print(" Grados Celsius->"); // en Celsius
 Serial.print(tempf, DEC); //Variable de temperatura
 Serial.print(" Grados Farenheih "); // en farenheih
 Serial.print(maxi, DEC); //
 Serial.print(" Grados es la temperatura Maxima, "); //
 Serial.print(mini, DEC); //
 Serial.println(" Grados es la temperatura Minima"); //
 tempc = 0;
 delay(500); // Retardo
 
}
