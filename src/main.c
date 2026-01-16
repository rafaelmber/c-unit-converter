#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#include "ui.h"
#include "menu.h"

#include "conversion.h"

#include "length.h"
#include "temp.h"
#include "mass.h"

#define STATE_INITIAL 0
#define STATE_SELECT_TYPE 1
#define STATE_SELECT_UNITS 2
#define STATE_INSERT_VALUE 3
#define STATE_CALCULATE_CONVERSION 4
#define STATE_AGAIN 5
#define STATE_FINAL 6

// Construct menu
void fill_units_menu(size_t units_count, Unit_t *units, Menu *m)
{	
	set_title(m, "Select one unit");
	for (int i = 0; i < (int)units_count; i++)
	{
		add_option(m, units[i].id, units[i].name);
	}
	add_option(m, "exit", "");
}

int main()
{
	char state = 0;
	// Get Conversion units
	// Length
	size_t length_units_count = 0;
	Unit_t *length_units = get_length_conversions(&length_units_count);
	if(length_units == NULL) exit(1);

	// Mass
	size_t mass_units_count = 0;
	Unit_t *mass_units = get_mass_units(&mass_units_count);
	if(mass_units == NULL) exit(1);

	// Temperature
	size_t temp_units_count = 0;
	Unit_t *temp_units = get_temp_conversions(&temp_units_count);
	if(temp_units == NULL) exit(1);

	// Fill Unit menu
	// Length menu
	Menu *menu_length_units = create_menu();
	if(menu_length_units == NULL) exit(1);
	fill_units_menu(length_units_count, length_units, menu_length_units);

	// Mass menu
	Menu *menu_mass_units = create_menu();
	if(menu_mass_units == NULL) exit(1);
	fill_units_menu(mass_units_count, mass_units, menu_mass_units);

	// Temperature menu
	Menu *menu_temp_units = create_menu();
	if(menu_temp_units == NULL) exit(1);
	fill_units_menu(temp_units_count, temp_units, menu_temp_units);

	Menu *menu_unit_type = create_menu();
	if(menu_unit_type == NULL) exit(1);
	set_title(menu_unit_type,"Select one unit type");
	add_option(menu_unit_type, "Length", "");
	add_option(menu_unit_type, "Mass", "");
	add_option(menu_unit_type, "Temperature", "");
	add_option(menu_unit_type, "Exit", "");

	Menu *menu_repeat = create_menu();
	if(menu_repeat == NULL) exit(1);
	set_title(menu_repeat, "Do you want to make another conversion ?");
	add_option(menu_repeat, "Again","");
	add_option(menu_repeat, "Exit","");

	const int buffer_size = 30;
	char buffer[buffer_size];

	size_t *selected_type_count = NULL;
	Unit_t *selected_type = NULL;
	Menu *selected_menu = NULL;

	Unit_t *selected_units[2];
	int idx_unit = 0;

	double result = 0;
	double input = 0;
	int valid_input = 0;

	FILE *f = fopen("conversions.log","a");

	while(1){
		switch (state){
		case STATE_INITIAL:
			clean_terminal();
			show_message("Welcome to Unit converter");
			state = STATE_SELECT_TYPE;
			break;
		case STATE_SELECT_TYPE:
			idx_unit = 0;
			selected_units[0] = NULL;
			selected_units[1] = NULL;
			valid_input = 0;
			show_menu(menu_unit_type);
			if (read_user_input(buffer, buffer_size) == INPUT_OK)
			{
				if (strcmp(buffer, "exit") == 0)
				{
					state = STATE_FINAL;
				}
				else if (strcmp(buffer, "length") == 0)
				{
					selected_type_count = &length_units_count;
					selected_type = length_units;
					selected_menu = menu_length_units;
					state = STATE_SELECT_UNITS;
					clean_terminal();
				}
				else if (strcmp(buffer, "mass") == 0)
				{	
					selected_type_count = &mass_units_count;
					selected_type = mass_units;
					selected_menu = menu_mass_units;
					state = STATE_SELECT_UNITS;
					clean_terminal();
				}
				else if (strcmp(buffer, "temp") == 0)
				{
					selected_type_count = &temp_units_count;
					selected_type = temp_units;
					selected_menu = menu_temp_units;
					state = STATE_SELECT_UNITS;
					clean_terminal();
				}
				else
				{
					show_message("Wrong input. Please try again");
				}
			}

			break;
		case STATE_SELECT_UNITS:
			if(idx_unit < 2){
				show_menu(selected_menu);
				if(read_user_input(buffer, buffer_size)== INPUT_OK){
					if(strcmp(buffer, "exit") == 0){
						state = STATE_FINAL;
					} else {
						selected_units[idx_unit] = get_unit_by_id(selected_type,(int)*selected_type_count, buffer);
						if(selected_units[idx_unit] != NULL){
							idx_unit++;
						} else{
							show_message("Wrong input. Please try again");
						}
					}
				}
				else {
					show_message("Wrong input. Please try again");
				}
			} else{
				state = STATE_INSERT_VALUE;
			}
			break;
		case STATE_INSERT_VALUE:
			valid_input = 0;
			printf("Insert a value:");
			if(read_user_input(buffer, buffer_size) == INPUT_OK){
				if(parse_float(&input, buffer) == INPUT_OK){
					valid_input = 1;
				}
			}
			if(valid_input == 0){
				show_message("Invalid input. Please try again");
			} else{
				state =STATE_CALCULATE_CONVERSION;
			}
			break;
		case STATE_CALCULATE_CONVERSION:
			result = conversion(selected_units[0]->as_input, selected_units[1]->as_output, input);
			char text_result[50];
			generate_result(text_result,selected_units[0]->id, input, selected_units[1]->id, result);
			show_message(text_result);

			if(f != NULL){
				fprintf(f,"%s",text_result);
			}

			state = STATE_AGAIN;
			break;
		case STATE_AGAIN:
			show_menu(menu_repeat);
			if(read_user_input(buffer, buffer_size) == INPUT_OK){
				if(strcmp(buffer, "exit") == 0){
					state = STATE_FINAL;
				} else if(strcmp(buffer, "again") == 0){
					clean_terminal();
					state = STATE_SELECT_TYPE;
				}
			}
			break;
		case STATE_FINAL:
			destroy_menu(menu_length_units);
			destroy_menu(menu_mass_units);
			destroy_menu(menu_temp_units);
			destroy_menu(menu_unit_type);
			destroy_menu(menu_repeat);

			free(length_units);
			free(mass_units);
			free(temp_units);

			fclose(f);
			if(f!= NULL){
				f = NULL;
			}

			show_message("Thanks for using Unit calculator\n");
			return 0;
			break;
		default:
			break;
	}
	}
	return 0;
}
