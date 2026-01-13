#define CONV_FACTOR_M_TO_CM 100.0
#define CONV_FACTOR_M_TO_MM 1000.0
#define CONV_FACTOR_KM_TO_M 1000.0
#define CONV_FACTOR_ML_TO_M 1609.34
#define CONV_FACTOR_M_TO_IN 39.37
#define CONV_FACTOR_M_TO_FT 3.281
#define CONV_FACTOR_M_TO_YD 1.094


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