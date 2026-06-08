#include "HwkEagles.h"

// motor
HwkEagles motores(22, 23, 24, 25, 26, 27);

// sensores
#define E1 2
#define E2 3
#define E3 4
#define C  8
#define D1 12
#define D2 13
#define D3 6

#define GND_SegueLinha 9
#define VCC_SegueLinha 10

int velocidade = 180;

void setup() {

  Serial.begin(9600);

  pinMode(E1, INPUT);
  pinMode(E2, INPUT);
  pinMode(E3, INPUT);

  pinMode(C, INPUT);

  pinMode(D1, INPUT);
  pinMode(D2, INPUT);
  pinMode(D3, INPUT);

  pinMode(GND_SegueLinha, OUTPUT);
  digitalWrite(GND_SegueLinha, LOW);

  pinMode(VCC_SegueLinha, OUTPUT);
  digitalWrite(VCC_SegueLinha, HIGH);

  motores.begin();
}

void loop() {
  SegueLinha();
  printSensores();
}
void printSensores() {

  int e1 = digitalRead(E1);
  int e2 = digitalRead(E2);
  int e3 = digitalRead(E3);

  int c  = digitalRead(C);

  int d1 = digitalRead(D1);
  int d2 = digitalRead(D2);
  int d3 = digitalRead(D3);

  Serial.print("E1:");
  Serial.print(e1);
  Serial.print(" E2:");
  Serial.print(e2);
  Serial.print(" E3:");
  Serial.print(e3);

  Serial.print(" | C:");
  Serial.print(c);

  Serial.print(" | D1:");
  Serial.print(d1);
  Serial.print(" D2:");
  Serial.print(d2);
  Serial.print(" D3:");
  Serial.println(d3);
}
void SegueLinha() {

  int se1 = digitalRead(E1);
  int se2 = digitalRead(E2);
  int se3 = digitalRead(E3);

  int sc  = digitalRead(C);

  int sd1 = digitalRead(D1);
  int sd2 = digitalRead(D2);
  int sd3 = digitalRead(D3);

  if (sc) {
    motores.forward(velocidade);
  }

  else if (se2 || se3) {
    motores.left(velocidade / 2, velocidade);
  }

  else if (se1) {
    motores.left(velocidade / 3, velocidade);
  }

  else if (sd2 || sd3) {
    motores.right(velocidade, velocidade / 2);
  }

  else if (sd1) {
    motores.right(velocidade, velocidade / 3);
  }

  else {
    motores.stop();
  }
}
