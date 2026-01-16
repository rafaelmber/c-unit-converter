#include <stddef.h>
#include "conversion.h"

#ifndef TEMP_H
#define TEMP_H


double kelvin_to_kelvin(double kelvin);

// Convert from unit to Kelvin (SI)

// Convert from Celsius to Kelvin
double celsius_to_kelvin(double kelvin);

// Convert from fahrenheit to Kelvin
double fahrenheit_to_kelvin(double fahrenheit);

// From Kelvin (SI) to unit

// Convert from Kelvin to Celsius
double kelvin_to_celsius(double celsius);

// Convert from Kelvin to Fahrenheit
double kelvin_to_fahrenheit(double kelvin);

Unit_t *get_temp_conversions(size_t *count);

#endif 