#include <stdio.h>
#include <stdlib.h>
#include <errno.h>

#include "menu.h"

void show_welcome_message(void){
    printf("Welcome to Unit converter\n");
}

void show_goodbye_message(void){
    printf("Thanks for using Unit Converter\n");
}

// Show options menu
void show_menu(const char *title, const char *options[], const int count){
    printf("%s\n", title);
    for(int i = 0; i < count ; i++){
        printf("%d. %s\n",i+1,options[i]);
    }
}

InputStatus select_option(int min, int max, int *selected_option){
    char buffer[30];
    char *end = NULL;
    long val;
    
    printf("Select an option: ");
    
    if(!fgets(buffer, sizeof(buffer), stdin)){
        return INPUT_ERROR;
    }
    
    errno = 0;
    val = strtol(buffer, &end, 10);

    // No number read or extra characters
    if(end == buffer || (*end != '\n' && *end != '\0')){
        printf("No valid input\n");
        return INPUT_INVALID_INPUT;
    }

    // Out of range for long
    if(errno == ERANGE){
        printf("Out of range number\n");
        return INPUT_ERROR;
    }

    // Out of allowed option range
    if(val < min || val > max){
        printf("Wrong option\n");
        return INPUT_INVALID_OPTION;
    }
    *selected_option = (int)val;
    return INPUT_OK;
}

