#ifndef Motor_h
#define Motor_h

#include "Arduino.h"

class Motor{
  public:
    Motor(int pin, int pinEn, int frec);
    void begin();
    void driveTime(int pin, int pinEn, int vel, int time);
    void turn(int pin, double deg, int pinEn);
  private:
      int _pin;
      int _pinEn;
      int _frec;
      int _vel;
      int _time;
      int _deg;
      void driveMDegrees(int pin, int pinEn, int deg){
        
      }
}

#endif
