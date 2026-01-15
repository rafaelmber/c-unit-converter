#include <stdio.h>
#include <stdlib.h>
#include "conversion.h"

#define CONV_FACTOR_M_TO_CM 100.0
#define CONV_FACTOR_M_TO_MM 1000.0
#define CONV_FACTOR_KM_TO_M 1000.0
#define CONV_FACTOR_ML_TO_M 1609.34
#define CONV_FACTOR_M_TO_IN 39.37
#define CONV_FACTOR_M_TO_FT 3.281
#define CONV_FACTOR_M_TO_YD 1.094

// Length units
// m, cm, mm, km, mi, yd, ft, in

double meters_to_meters(double meters){
    return meters;
}

// From Unit to SI
// Convert centimeters to meters
double centimeters_to_meters(double centimeters){
    return centimeters / CONV_FACTOR_M_TO_CM;
}

// Convert milimeters to meters
double milimeters_to_meters(double milimeters){
    return milimeters / CONV_FACTOR_M_TO_MM;
}

// Convert kilometers to meters
double kilometers_to_meters(double kilometers){
    return kilometers * CONV_FACTOR_KM_TO_M;
}

// Convert miles to meters
double miles_to_meters(double miles){
    return miles * CONV_FACTOR_ML_TO_M;
}

// Convert inches to meters
double inches_to_meters(double inches){
    return inches / CONV_FACTOR_M_TO_IN;
}

// Convert feet to meters
double feet_to_meters(double feet){
    return feet / CONV_FACTOR_M_TO_FT;
}

// Convert yards to meters
double yards_to_meters(double yards){
    return yards / CONV_FACTOR_M_TO_YD;
}


// From SI to Unit
// Convert meters to centimeters
double meters_to_centimeters(double meters){
    return meters * CONV_FACTOR_M_TO_CM;
}

// Convert meters to milimeters
double meters_to_milimeters(double meters){
    return meters * CONV_FACTOR_M_TO_MM;
}

// Convert meters to kilometers
double meters_to_kilometers(double meters){
    return meters / CONV_FACTOR_KM_TO_M;
}

// Convert meters to miles
double meters_to_miles(double meters){
    return meters / CONV_FACTOR_ML_TO_M;
}

// Convert meters to inches
double meters_to_inches(double meters){
    return meters * CONV_FACTOR_M_TO_IN;
}

// Convert meters to feet
double meters_to_feet(double meters){
    return meters * CONV_FACTOR_M_TO_FT;
}

// Convert meters to yards
double meters_to_yards(double meters){
    return meters * CONV_FACTOR_M_TO_YD;
}

Unit_t *get_length_conversions(size_t *count){
    *count = 8;
    Unit_t *length_units = (Unit_t *)malloc(*count * sizeof(Unit_t));
    if(!length_units) return NULL;
    length_units[0] = (Unit_t){.id = "mm",.name="Milimeters", .as_input=milimeters_to_meters, .as_output=meters_to_milimeters};
    length_units[1] = (Unit_t){.id = "cm",.name="Centimeters", .as_input=centimeters_to_meters, .as_output=meters_to_centimeters};
    length_units[2] = (Unit_t){.id = "m",.name="Meters", .as_input=meters_to_meters, .as_output=meters_to_meters};
    length_units[3] = (Unit_t){.id = "km",.name="Kilometers", .as_input=kilometers_to_meters, .as_output=meters_to_kilometers};
    length_units[4] = (Unit_t){.id = "in",.name="Inches", .as_input=inches_to_meters, .as_output=meters_to_inches};
    length_units[5] = (Unit_t){.id = "ft",.name="Feet", .as_input=feet_to_meters, .as_output=meters_to_feet};
    length_units[6] = (Unit_t){.id = "yd",.name="Yards", .as_input=yards_to_meters, .as_output=meters_to_yards};
    length_units[7] = (Unit_t){.id = "mi",.name="Miles", .as_input=miles_to_meters, .as_output=meters_to_miles};
    return length_units;
}