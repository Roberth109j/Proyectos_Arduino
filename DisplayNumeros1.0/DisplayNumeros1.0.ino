const int segA = 2;
const int segB = 3;
const int segC = 4;
const int segD = 5;
const int segE = 6;
const int segF = 7;
const int segG = 8;

void setup()
{
  pinMode(segA, OUTPUT);
  pinMode(segB, OUTPUT);
  pinMode(segC, OUTPUT);
  pinMode(segD, OUTPUT);
  pinMode(segE, OUTPUT);
  pinMode(segF, OUTPUT);
  pinMode(segG, OUTPUT);
}

void NumCero ()
{
  digitalWrite(segA ,LOW);
  digitalWrite(segB ,LOW);
  digitalWrite(segC ,LOW);
  digitalWrite(segD ,LOW);
  digitalWrite(segE ,LOW);
  digitalWrite(segF ,LOW);
  digitalWrite(segG, HIGH);
  delay(1000);
}

void NumUno ()
{
  digitalWrite(segA ,HIGH);
  digitalWrite(segB ,LOW);
  digitalWrite(segC ,LOW);
  digitalWrite(segD ,HIGH);
  digitalWrite(segE ,HIGH);
  digitalWrite(segF ,HIGH);
  digitalWrite(segG, HIGH);
  delay(1000);
}

void NumDos ()
{
  digitalWrite(segA ,LOW); // HIGH APAGADO
  digitalWrite(segB ,LOW);
  digitalWrite(segC ,HIGH);
  digitalWrite(segD ,LOW);
  digitalWrite(segE ,LOW);
  digitalWrite(segF ,HIGH);
  digitalWrite(segG, LOW);
  delay(1000);
}

void NumTres ()
{
  digitalWrite(segA ,LOW);
  digitalWrite(segB ,LOW);
  digitalWrite(segC ,LOW);
  digitalWrite(segD ,LOW);
  digitalWrite(segE ,HIGH);
  digitalWrite(segF ,HIGH);
  digitalWrite(segG, LOW);
  delay(1000);
}

void NumCuatro ()
{
  digitalWrite(segA ,HIGH);
  digitalWrite(segB ,LOW);
  digitalWrite(segC ,LOW);
  digitalWrite(segD ,HIGH);
  digitalWrite(segE ,HIGH);
  digitalWrite(segF ,LOW);
  digitalWrite(segG, LOW);
  delay(1000);
}

void NumCinco ()
{
  digitalWrite(segA ,LOW);
  digitalWrite(segB ,HIGH);
  digitalWrite(segC ,LOW);
  digitalWrite(segD ,LOW);
  digitalWrite(segE ,HIGH);
  digitalWrite(segF ,LOW);
  digitalWrite(segG, LOW);
  delay(1000);
}

void NumSeis()
{
  digitalWrite(segA ,LOW);
  digitalWrite(segB ,HIGH);
  digitalWrite(segC ,LOW);
  digitalWrite(segD ,LOW);
  digitalWrite(segE ,LOW);
  digitalWrite(segF ,LOW);
  digitalWrite(segG, LOW);
  delay(1000);
}

void NumSiete ()
{
  digitalWrite(segA ,LOW);
  digitalWrite(segB ,LOW);
  digitalWrite(segC ,LOW);
  digitalWrite(segD ,HIGH);
  digitalWrite(segE ,HIGH);
  digitalWrite(segF ,HIGH);
  digitalWrite(segG, HIGH);
  delay(1000);
}

void NumOcho ()
{
  digitalWrite(segA ,LOW);
  digitalWrite(segB ,LOW);
  digitalWrite(segC ,LOW);
  digitalWrite(segD ,LOW);
  digitalWrite(segE ,LOW);
  digitalWrite(segF ,LOW);
  digitalWrite(segG, LOW);
  delay(1000);
}

void NumNueve ()
{
  digitalWrite(segA ,LOW);
  digitalWrite(segB ,LOW);
  digitalWrite(segC ,LOW);
  digitalWrite(segD ,HIGH);
  digitalWrite(segE ,HIGH);
  digitalWrite(segF ,LOW);
  digitalWrite(segG, LOW);
  delay(1000);
}


void loop()
{
  NumCero();
  NumUno();
  NumDos();
  NumTres();
  NumCuatro();
  NumCinco();
  NumSeis();
  NumSiete();
  NumOcho();
  NumNueve();
}
