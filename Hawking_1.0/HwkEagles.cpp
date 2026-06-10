#include "HwkEagles.h"

HwkEagles::HwkEagles(int ENA, int IN1, int IN2, int ENB, int IN3, int IN4) {

  _ENA = ENA;
  _IN1 = IN1;
  _IN2 = IN2;

  _ENB = ENB;
  _IN3 = IN3;
  _IN4 = IN4;
}
void HwkEagles::defineMotors() { // setup

  pinMode(_ENA, OUTPUT);
  pinMode(_IN1, OUTPUT);
  pinMode(_IN2, OUTPUT);

  pinMode(_ENB, OUTPUT);
  pinMode(_IN3, OUTPUT);
  pinMode(_IN4, OUTPUT);
}
void HwkEagles::forward(int vel) {
  analogWrite(_ENA, vel);
  analogWrite(_ENB, vel);

  digitalWrite(_IN1, HIGH);
  digitalWrite(_IN2, LOW);
  digitalWrite(_IN3, HIGH);
  digitalWrite(_IN4, LOW);
}
void HwkEagles::backward(int vel) {
  analogWrite(_ENA, vel);
  analogWrite(_ENB, vel);

  digitalWrite(_IN1, LOW);
  digitalWrite(_IN2, HIGH);
  digitalWrite(_IN3, LOW);
  digitalWrite(_IN4, HIGH);
}

void HwkEagles::left90(int velE, int velD) {
  analogWrite(_ENA, velE);
  analogWrite(_ENB, velD);

  digitalWrite(_IN1, LOW);
  digitalWrite(_IN2, HIGH);
  digitalWrite(_IN3, HIGH);
  digitalWrite(_IN4, LOW);
}
void HwkEagles::right90(int velE, int velD) {
  analogWrite(_ENA, velE);
  analogWrite(_ENB, velD);

  digitalWrite(_IN1, HIGH);
  digitalWrite(_IN2, LOW);
  digitalWrite(_IN3, LOW);
  digitalWrite(_IN4, HIGH);
}
void HwkEagles::stop() {
  analogWrite(_ENA, 0);
  analogWrite(_ENB, 0);

  digitalWrite(_IN1, LOW);
  digitalWrite(_IN2, LOW);
  digitalWrite(_IN3, LOW);
  digitalWrite(_IN4, LOW);
}

/// teste alinhamento :: método questionável


void HwkEagles::rightAlign(int vel) {
  analogWrite(_ENA, vel);
  analogWrite(_ENB, vel/2);

  digitalWrite(_IN1, HIGH);
  digitalWrite(_IN2, LOW);
  digitalWrite(_IN3, HIGH);
  digitalWrite(_IN4, LOW);
}

void HwkEagles::leftAlign(int vel) {
  analogWrite(_ENA, vel/2);
  analogWrite(_ENB, vel);

  digitalWrite(_IN1, HIGH);
  digitalWrite(_IN2, LOW);
  digitalWrite(_IN3, HIGH);
  digitalWrite(_IN4, LOW);
}

