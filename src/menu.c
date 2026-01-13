#include <stdio.h>
#include <stdlib.h>
#include <errno.h>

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

int select_option(int min, int max, int *selected_option){
    int error = 0;
    char *end = NULL;
    char buffer[30];

    printf("Select an option: ");
    fgets(buffer, sizeof(buffer), stdin);

    int val = strtol(buffer, &end, 10);
    if(end == buffer || (*end != '\n' && *end != '\0')){
        printf("No valid input\n");
        return -2;
    }
    if(error == ERANGE){
        printf("Out of range number\n");
        error = 0;
        return -1;
    }
    if(val < min || val > max){
        printf("Wrong option\n");
        return -3;
    }
    *selected_option = val;
    return 0;
}

