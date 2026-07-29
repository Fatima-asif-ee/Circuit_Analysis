#include "power.h"

float calPower(float voltage, float current) {
    return voltage * current;
}

float calPowerFromResistance(float current, float resistance) {
    return (current * current) * resistance;
}

float calPowerFromVoltage(float voltage, float resistance) {
    return (voltage * voltage) / resistance;
}
