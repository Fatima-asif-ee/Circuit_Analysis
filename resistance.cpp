#include "resistance.h"
#include <iostream>
using namespace std;

float seriesRES(float res){
    float sum = 0;
    float Tres = sum+res ;
return Tres;
}

float parallelRES(float res){
    float sum =0;
    float Tres = sum +(1/(1/res));
return Tres;
}