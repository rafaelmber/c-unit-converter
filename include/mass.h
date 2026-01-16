#include <stddef.h>
#include "conversion.h"

#ifndef MASS_H
#define MASS_H

// Units kg, g, mg, lb, ton, ounce

double kilograms_to_kilograms(double kilograms);

// Convert from unit to kilograms (SI)

// Convert from grams to kilograms
double grams_to_kilograms(double grams);

// Convert from miligrams to kilograms
double miligrams_to_kilograms(double miligrams);

// Convert from pounds to kilograms
double pounds_to_kilograms(double pounds);

// Convert from tons to kilograms
double tonnes_to_kilograms(double tonnes);

// Convert from ounces to kilograms
double ounces_to_kilograms(double ounces);

// Convert from kg (SI) to Unit
// Convert from kilograms to grams
double kilograms_to_grams(double kilograms);

// Convert from kilograms to miligrams
double kilograms_to_miligrams(double miligrams);

// Convert from kilograms to pounds
double kilograms_to_pounds(double kilograms);

// Convert from kilograms to tons
double kilograms_to_tonnes(double kilograms);

// Convert from kilograms to ounces
double kilograms_to_ounces(double kilograms);

Unit_t *get_mass_units(size_t *count);

#endif