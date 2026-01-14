#include "temp.h"

#define CONV_FACTOR_C_TO_KELVIN 273.15

double kelvin_to_kelvin(double kelvin){
    return kelvin;
}

// Convert from unit to Kelvin (SI)

// Convert from Celsius to Kelvin
double celsius_to_kelvin(double celsius){
    return celsius + CONV_FACTOR_C_TO_KELVIN;
}

// Convert from fahrenheit to Kelvin
double fahrenheit_to_kelvin(double fahrenheit){
    return (fahrenheit - 32) * (5.0/9) + CONV_FACTOR_C_TO_KELVIN;
}

// From Kelvin (SI) to unit

// Convert from Kelvin to Celsius
double kelvin_to_celsius(double kelvin){
    return kelvin - CONV_FACTOR_C_TO_KELVIN;
}

// Convert from Kelvin to Fahrenheit
double kelvin_to_fahrenheit(double kelvin){
    return (kelvin - CONV_FACTOR_C_TO_KELVIN) * (9.0/5) + 32;
}
