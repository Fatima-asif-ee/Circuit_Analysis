#include "divider_laws.h"

float voltageDividerLaw(float inputVoltage, float resistor1, float resistor2){
    return inputVoltage * resistor2 / (resistor1 + resistor2);
}

float currentDividerLaw(float inputCurrent, float resistor1, float resistor2){
    return inputCurrent * resistor1 / (resistor1 + resistor2);
}
