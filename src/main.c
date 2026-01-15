#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#include "ui.h"
#include "menu.h"

#include "conversion.h"

#include "length.h"
#include "temp.h"
#include "mass.h"


int main(){

	size_t length_units_count = 0;
	Unit_t *length_units = get_length_conversions(&length_units_count);

	size_t temp_units_count = 0;
	Unit_t *temp_units = get_temp_conversions(&temp_units_count);

	size_t mass_units_count = 0;
	Unit_t *mass_units = get_mass_units(&mass_units_count);

	show_message("Welcome to Unit converter");

	Menu *menu_length_units = create_menu();

	for(int i = 0; i < (int)length_units_count; i++){
		add_option(menu_length_units,length_units[i].id, length_units[i].name);
	}
	add_option(menu_length_units,"exit", "");
	show_message("Select one length unit using its symbol");
	show_menu(menu_length_units);

	const int buffer_size = 30;
	char buffer[buffer_size];

	if(read_user_input(buffer, buffer_size) == INPUT_OK){
		if(strcmp(buffer, "exit")==0){
				printf("Unit converter finising...\n");
		}
		else{
			Unit_t *unit = get_unit_by_id(length_units,3,buffer);
			if(unit != NULL){
				printf("Selected unit:%s\nConversion to m: %2.2f\n",unit->id, unit->as_input(1250));
			} else{
				printf("Error, unit %s not found\n",buffer);
			}
		}
	}

	printf("...%s...\n", buffer);

	destroy_menu(menu_length_units);
	free(length_units);

	show_message("Thanks for using Unit calculator\n");
	return 0;
}
