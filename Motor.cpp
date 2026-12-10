#include <Arduino.h>
#include <Motor.h>

Motor::Motor(int pinEn, int pin){
    _pin = pin;
    _2pin = pin + 1;
    _pinEn = pinEn;
}

void Motor::begin(int frec){
    _frec = frec;
    pinMode(_pin, OUTPUT);
    pinMode(_pinEn, OUTPUT);
    Serial.begin(_frec);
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
