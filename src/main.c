#include <stdio.h>
#include <string.h>

#include "length.h"

typedef struct {
	const char *name;
	double (* as_input)(double);
	double (* as_output)(double);
} Unit_t;

double conversion(double (*u_to_si)(double), double (*si_to_u)(double), double val){
	return si_to_u(u_to_si(val));
}

int main(){

	Unit_t length_units[] = {
		{.name="mm", .as_input=milimeters_to_meters, .as_output=meters_to_milimeters},
		{.name="cm", .as_input=centimeters_to_meters, .as_output=meters_to_centimeters},
		{.name="m", .as_input=meters_to_meters, .as_output=meters_to_meters},
		{.name="km", .as_input=kilometers_to_meters, .as_output=meters_to_kilometers},
		{.name="in", .as_input=inches_to_meters, .as_output=meters_to_inches},
		{.name="ft", .as_input=feet_to_meters, .as_output=meters_to_feet},
		{.name="yd", .as_input=yards_to_meters, .as_output=meters_to_yards},
		{.name="mi", .as_input=miles_to_meters, .as_output=meters_to_miles},
	};

	char unit_names[][3] = {"m", "mi"};
	
	Unit_t selected_units[2];

	for(int i = 0; i < 2; i++){
		char unit_found = 0;
		for(int j = 0; j < 8; j++){
			if(strcmp(unit_names[i],length_units[j].name) == 0){
				printf("Unit %s found\n", length_units[j].name);
				selected_units[i] = length_units[j];
				unit_found++;
				break;
			}
		}
		if(unit_found == 0){
			printf("Error, Unit %s not found. \n", unit_names[i]);
			break;
		}
	}

	double val_1 = 23;
	// cm to in
	double result = conversion(selected_units[0].as_input, selected_units[1].as_output,val_1);

	printf("Result: %2.3f\n", result);

	return 0;
}
