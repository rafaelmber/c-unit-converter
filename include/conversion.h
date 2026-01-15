#ifndef CONVERSION_H
#define CONVERSION_H

typedef struct Unit_t{
	const char *id;
	const char *name;
	double (* as_input)(double);
	double (* as_output)(double);
} Unit_t;

// Convert from an unit to another
double conversion(double (*u_to_si)(double), double (*si_to_u)(double), double val);

Unit_t *get_unit_by_id(Unit_t units_list[], int list_size, char *unit_id);

#endif