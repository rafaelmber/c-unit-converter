#include <stdio.h>

#include "length.h"

typedef struct {
	const char *name;
	double (* convert)(double);
} Conversion_t;

double conversion(double (*u_to_si)(double), double (*si_to_u)(double), double val){
	return si_to_u(u_to_si(val));
}

int main(){
	double val_1 = 23;
	// cm to in
	double result = conversion(centimeters_to_meters, meters_to_inches,val_1);

	printf("Result: %2.2f\n", result);
	return 0;
}
