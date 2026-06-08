#ifndef HwkEagles_h
#define HwkEagles_h

#include <Arduino.h>

class HwkEagles {

  public:

    HwkEagles(int enA, int in1, int in2, int enB, int in3, int in4);

    void begin();

    void forward(int vel);
    void backward(int vel);
    void left(int velE, int velD);
    void right(int velE, int velD);
    void stop();

  private:

    int _enA, _in1, _in2;
    int _enB, _in3, _in4;
};

#endif