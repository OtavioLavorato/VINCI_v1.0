#ifndef VinciEagles_h
#define VinciEagles_h

#include <Arduino.h>

class VinciEagles {

  public:

    VinciEagles(int ENA, int IN1, int IN2, int ENB, int IN3, int IN4);

    void defineMotors();

    void forward(int vel);
    void backward(int vel);
    void left90(int velE, int velD);
    void right90(int velE, int velD);
    void stop();
    rightAlign(int vel);
    leftAlign(int vel);

  private:

    int _ENA, _IN1, _IN2;
    int _ENB, _IN3, _IN4;
};

#endif
