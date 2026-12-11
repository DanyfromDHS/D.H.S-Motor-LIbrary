#include "Arduino.h"
#include "Motor.h"

Motor::Motor(int frec){
    _frec = frec;
    Serial.bregin(_frec)
}

void Motor::begin(int pin, int pinEn){
    _pin = pin;
    int _2pin = _pin + 1;
    pinMode(_pin, OUTPUT);
    pinMode(_2pin, OUTPUT);
    pinMode(_pinEn, OUTPUT);
}

void  Motor::driveTime(int motor, int time, int vel, int pinEn){
    _pin = motor;
    _2pin = motor + 1;
    _time = time;
    _pinEn = pinEn;
    _vel = vel;
    if (_pinEn <= 100){
        digitalWrite(_pin, HIGH);
        digitalWrite(_2pin, LOW);
        analogWrite(_pinEn, _vel);
    }
    else if (_pinEn >= -100){
        digitalWrite(_pin, LOW);
        digitalWrite(_2pin, HIGH);
        analogWrite(_pinEn, _vel);
    }
    else{
        Serial.println("Error at the Motor drive function");
    }
    delay(_time)

void Motor::turn(int pin, double deg, int pinEn){
    
}
