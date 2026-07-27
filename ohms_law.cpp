#include "ohms_law.h"
#include "resistance.h"
#include <iostream>
using namespace std;

float calVoltage(float current,float Tres){
    float V = current * Tres;
    return V;
}

float calCurrent(float voltage,float Tres){
    float I = voltage/Tres;
    return I;
}

float calResistance(float voltage,float current){
    float R = voltage/current;
    return R;
}