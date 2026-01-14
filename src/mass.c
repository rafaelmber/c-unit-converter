#include "mass.h"

#define CONV_FACTOR_KG_TO_G 1000.0
#define CONV_FACTOR_KG_TO_MG 1000000.0
#define CONV_FACTOR_KG_TO_LB 2.201
#define CONV_FACTOR_TON_TO_KG 1000.0
#define CONV_FACTOR_KG_TO_OZ 35.274


// Units kg, g, mg, lb, ton, ounce

double kilograms_to_kilograms(double kilograms){
    return kilograms;
}

// Convert from unit to kilograms (SI)

// Convert from grams to kilograms
double grams_to_kilograms(double grams){
    return grams / CONV_FACTOR_KG_TO_G;
}

// Convert from miligrams to kilograms
double miligrams_to_kilograms(double miligrams){
    return miligrams / CONV_FACTOR_KG_TO_MG;
}

// Convert from pounds to kilograms
double pounds_to_kilograms(double pounds){
    return pounds / CONV_FACTOR_KG_TO_LB;
}

// Convert from tons to kilograms
double tonnes_to_kilograms(double tonnes){
    return tonnes * CONV_FACTOR_TON_TO_KG;
}

// Convert from ounces to kilograms
double ounces_to_kilograms(double ounces){
    return ounces / CONV_FACTOR_KG_TO_OZ;
}

// Convert from kg (SI) to Unit
// Convert from kilograms to grams
double kilograms_to_grams(double kilograms){
    return kilograms * CONV_FACTOR_KG_TO_G;
}

// Convert from kilograms to miligrams
double kilograms_to_miligrams(double kilograms){
    return kilograms * CONV_FACTOR_KG_TO_MG;
}

// Convert from kilograms to pounds
double kilograms_to_pounds(double kilograms){
    return kilograms * CONV_FACTOR_KG_TO_LB;
}

// Convert from kilograms to tons
double kilograms_to_tonnes(double kilograms){
    return kilograms / CONV_FACTOR_TON_TO_KG;
}

// Convert from kilograms to ounces
double kilograms_to_ounces(double kilograms){
    return kilograms * CONV_FACTOR_KG_TO_OZ;
}