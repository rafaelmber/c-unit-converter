#ifndef LENGTH_H
#define LENGTH_H

// meters, centimeters, milimeters, kilometers
// miles, inches, feet, yard

#include "conversion.h"

// Meters to meters
double meters_to_meters(double meters);

// From Unit to SI
// Convert centimeters to meters
double centimeters_to_meters(double centimeters);

// Convert milimeters to meters
double milimeters_to_meters(double milimeters);

// Convert kilometers to meters
double kilometers_to_meters(double kilometers);

// Convert miles to meters
double miles_to_meters(double miles);

// Convert inches to meters
double inches_to_meters(double inches);

// Convert feet to meters
double feet_to_meters(double feet);

// Convert yards to meters
double yards_to_meters(double yards);

// From SI to Unit
// Convert meters to centimeters
double meters_to_centimeters(double meters);

// Convert meters to milimeters
double meters_to_milimeters(double meters);

// Convert meters to kilometers
double meters_to_kilometers(double meters);

// Convert meters to miles
double meters_to_miles(double meters);

// Convert meters to inches
double meters_to_inches(double meters);

// Convert meters to feet
double meters_to_feet(double meters);

// Convert meters to yards
double meters_to_yards(double meters);

// Get conversion functions
Unit_t *get_length_conversions(size_t *count);



#endif