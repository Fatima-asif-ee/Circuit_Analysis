#ifndef POWER_H
#define POWER_H

//calculate power using voltage and current
float calPower(float voltage, float current);

//calculate power using current and resistance
float calPowerFromResistance(float current, float resistance);

//calculate power using voltage and resistance
float calPowerFromVoltage(float voltage, float resistance);

#endif
