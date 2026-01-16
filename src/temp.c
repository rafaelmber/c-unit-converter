#include <stdlib.h>

#include "temp.h"


static const double C_TO_K = 273.15;

double kelvin_to_kelvin(double kelvin){
    return kelvin;
}

// Convert from unit to Kelvin (SI)

// Convert from Celsius to Kelvin
double celsius_to_kelvin(double celsius){
    return celsius + C_TO_K;
}

// Convert from fahrenheit to Kelvin
double fahrenheit_to_kelvin(double fahrenheit){
    return (fahrenheit - 32) * (5.0/9) + C_TO_K;
}

// From Kelvin (SI) to unit

// Convert from Kelvin to Celsius
double kelvin_to_celsius(double kelvin){
    return kelvin - C_TO_K;
}

// Convert from Kelvin to Fahrenheit
double kelvin_to_fahrenheit(double kelvin){
    return (kelvin - C_TO_K) * (9.0/5) + 32;
}

Unit_t *get_temp_conversions(size_t *count){
    *count = 3;
    Unit_t *temp_units = (Unit_t *)malloc(*count * sizeof(Unit_t));
    if(temp_units == NULL) return NULL;
	temp_units[0] = (Unit_t){.id="K",.name="Kelvin", .as_input=kelvin_to_kelvin, .as_output=kelvin_to_kelvin};
	temp_units[1] = (Unit_t){.id="C",.name="Celsius", .as_input=celsius_to_kelvin, .as_output=kelvin_to_celsius};
	temp_units[2] = (Unit_t){.id="F",.name="Fahrenheit", .as_input=fahrenheit_to_kelvin, .as_output=kelvin_to_fahrenheit};
    return temp_units;
}
