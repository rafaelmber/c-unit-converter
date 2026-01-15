#include <string.h>

#include "conversion.h"

double conversion(double (*u_to_si)(double), double (*si_to_u)(double), double val){
	return si_to_u(u_to_si(val));
}

Unit_t *get_unit_by_id(Unit_t units_list[], int list_size, char *unit_id){
	for (int i = 0; i < list_size; i++){
		if(strcmp(units_list[i].id, unit_id) ==0){
			return &units_list[i];
		}
	}
	return NULL;
}

