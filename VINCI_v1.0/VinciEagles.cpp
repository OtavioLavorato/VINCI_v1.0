#include "VinciEagles.h"
#include <Arduino.h>

VinciEagles::VinciEagles(int _pinForward, int _pinBackward, int _ENXvel){
    pinMode(_pinForward, OUTPUT);
    pinMode(_pinBackward, OUTPUT);
    pinMode(_ENXvel, OUTPUT);
    pinForward = _pinForward;
    pinBackward = _pinBackward;
    ENX = _ENXvel;
}

void VinciEagles::setMoviment(char guide, int velocidade){
  if (guide == 'F') {
    digitalWrite(pinForward, HIGH);
    digitalWrite(pinBackward, LOW);
    analogWrite(ENX, velocidade);
  }
  if (guide == 'B') {
    digitalWrite(pinForward, LOW);
    digitalWrite(pinBackward, HIGH);
    analogWrite(ENX, velocidade);
  }
  if (guide == 'S') {
    digitalWrite(pinForward, LOW);
    digitalWrite(pinBackward, LOW);
    analogWrite(ENX, velocidade);
  }
}

void VinciEagles::setSpeed(int velocidade){
  analogWrite(ENX, velocidade);
}

void VinciEagles::setSense(char guide){
  if (guide == 'F') {
    digitalWrite(pinForward, HIGH);
    digitalWrite(pinBackward, LOW);
  }
  if (guide == 'B') {
    digitalWrite(pinForward, LOW);
    digitalWrite(pinBackward, HIGH);
  }
  if (guide == 'S') {
    digitalWrite(pinForward, LOW);
    digitalWrite(pinBackward, LOW);
  }
}
