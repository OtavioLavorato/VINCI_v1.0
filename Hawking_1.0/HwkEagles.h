#ifndef HwkEagles_h
#define HwkEagles_h

#include <Arduino.h>

class HwkEagles {

  public:

    HwkEagles(int ENA, int IN1, int IN2, int ENB, int IN3, int IN4);

    void defineMotors();

    void forward(int vel);
    void backward(int vel);
    void left90(int velE, int velD);
    void right90(int velE, int velD);
    void stop();

  private:

    int _ENA, _IN1, _IN2;
    int _ENB, _IN3, _IN4;
};

#endif
