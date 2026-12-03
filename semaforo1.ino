// C++ code
//

// SEMÁFORO

const int VERMELHO = 12;
const int AMARELO = 11;
const int VERDE = 10;

void setup() 
{
  pinMode(VERMELHO, OUTPUT);
  pinMode(AMARELO, OUTPUT);
  pinMode(VERDE, OUTPUT);
}

void loop() 
{

  // FASE VERDE - 4 segundos
  digitalWrite(VERDE, HIGH);
  digitalWrite(AMARELO, LOW);
  digitalWrite(VERMELHO, LOW);
  delay(4000);

  // FASE AMARELA - 2 segundos
  digitalWrite(VERDE, LOW);
  digitalWrite(AMARELO, HIGH);
  delay(2000);

  // FASE VERMELHA - 5 segundos
  digitalWrite(AMARELO, LOW);
  digitalWrite(VERMELHO, HIGH);
  delay(5000);

}