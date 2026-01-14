#ifndef CONVERSION_H
#define CONVERSION_H


typedef struct {
	const char *name;
	double (* as_input)(double);
	double (* as_output)(double);
} Unit_t;

double conversion(double (*u_to_si)(double), double (*si_to_u)(double), double val);

#endif