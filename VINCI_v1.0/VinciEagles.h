#ifndef VinciEagles_h
#define VinciEagles_h

#include <Arduino.h>

class VinciEagles {
  private:
    int pinForward;
    int pinBackward;
    int ENX;

  public:
    VinciEagles(int _pinForward, int _pinBackward, int _ENXvel);

    void setMoviment(char guide, int velocidade);
    void setSpeed(int velocidade);
    void setSense(char guide);
};

#endif
