#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <errno.h>

#include "ui.h"

void clean_terminal(void){
    system("clear");
}

void show_message(char *message){
    printf("%s\n", message);
}

void show_error(char *error_message){
    printf("Error: %s \n", error_message);
}

void generate_result(char *buffer,const char *input_unit, double input_val, const char *output_unit, double output_val){
    sprintf(buffer,"Result: %2.3f %s -> %2.3f %s\n",input_val, input_unit, output_val, output_unit);
}

InputError read_user_input(char *buffer,const int buffer_size){
    if(fgets(buffer, buffer_size, stdin)== NULL){
        if(feof(stdin)){
            printf("End of File\n");
            return INPUT_END_OF_FILE;
        } else if(ferror(stdin)){
            printf("Error to read stdin\n");
            return INPUT_READING_ERROR;
        }
    } else{
        size_t len = strlen(buffer);

        if(len > 0 && buffer[len - 1] == '\n'){
            buffer[len - 1] = '\0';
        } else{
            printf("Too long line\n");
            
            int c;
            while((c = getchar()) != '\n' && c != EOF);
            return INPUT_TOO_LONG;
        }
        if(buffer[0] == '\0'){
            return INPUT_NO_INPUT;
        }
    }
    return INPUT_OK;
}

InputError parse_float(double *result, char *str){
    errno = 0;
    char *end = NULL;
    double val = strtod(str, &end);
    if(end == str || (*end != '\0' && *end != '\n')){
        printf("No valid input\n");
        return INPUT_INVALID;
    }
    if(errno == ERANGE){
        printf("Out of range number\n");
        errno = 0;
        return INPUT_INVALID;
    }
    *result = val;
    return INPUT_OK;
}