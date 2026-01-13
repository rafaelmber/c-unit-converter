#include "temp.h"

#define CONV_FACTOR_C_TO_KELVIN 273.15

// Function definitions
// Convert Celsius to Kelvin
double celsius_to_kelvin(double celsius){
    return celsius + CONV_FACTOR_C_TO_KELVIN;
}
// Convert Celsius to Fahrenheit
double celsius_to_fahrenheit(double celsius){
    return (celsius * 9.0/5) + 32;
}
// Convert Kelvin to Celsius
double kelvin_to_celsius(double kelvin){
    return kelvin - CONV_FACTOR_C_TO_KELVIN;
}
// Convert Kelvin to Fahrenheit
double kelvin_to_fahrenheit(double kelvin){
    double celsius = kelvin_to_celsius(kelvin);
    return celsius_to_fahrenheit(celsius);
}
// Convert Fahrenheit to Celsius
double fahrenheit_to_celsius(double fahrenheit){
    return (fahrenheit - 32) * 5.0/9;
}

// Convert Fahrenheit to Kelvins
double fahrenheit_to_kelvin(double fahrenheit){
    double celsius = fahrenheit_to_celsius(fahrenheit);
    return celsius_to_kelvin(celsius);
}
