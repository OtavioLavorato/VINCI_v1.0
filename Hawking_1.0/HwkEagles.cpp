#include "HwkEagles.h"

HwkEagles::HwkEagles(int enA, int in1, int in2, int enB, int in3, int in4) {

  _enA = enA;
  _in1 = in1;
  _in2 = in2;

  _enB = enB;
  _in3 = in3;
  _in4 = in4;
}

void HwkEagles::begin() {

  pinMode(_enA, OUTPUT);
  pinMode(_in1, OUTPUT);
  pinMode(_in2, OUTPUT);

  pinMode(_enB, OUTPUT);
  pinMode(_in3, OUTPUT);
  pinMode(_in4, OUTPUT);
}

void HwkEagles::forward(int vel) {

  digitalWrite(_in1, HIGH);
  digitalWrite(_in2, LOW);

  digitalWrite(_in3, HIGH);
  digitalWrite(_in4, LOW);

  analogWrite(_enA, vel);
  analogWrite(_enB, vel);
}

void HwkEagles::backward(int vel) {

  digitalWrite(_in1, LOW);
  digitalWrite(_in2, HIGH);

  digitalWrite(_in3, LOW);
  digitalWrite(_in4, HIGH);

  analogWrite(_enA, vel);
  analogWrite(_enB, vel);
}

void HwkEagles::left(int velE, int velD) {

  digitalWrite(_in1, LOW);
  digitalWrite(_in2, HIGH);

  digitalWrite(_in3, HIGH);
  digitalWrite(_in4, LOW);

  analogWrite(_enA, velE);
  analogWrite(_enB, velD);
}

void HwkEagles::right(int velE, int velD) {

  digitalWrite(_in1, HIGH);
  digitalWrite(_in2, LOW);

  digitalWrite(_in3, LOW);
  digitalWrite(_in4, HIGH);

  analogWrite(_enA, velE);
  analogWrite(_enB, velD);
}

void HwkEagles::stop() {

  analogWrite(_enA, 0);
  analogWrite(_enB, 0);
}