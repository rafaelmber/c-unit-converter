#include <stdio.h>
#include <string.h>

#include "ui.h"

void show_message(char *message){
    printf("%s\n", message);
}

void show_error(char *error_message){
    printf("Error: %s \n", error_message);
}

int read_user_input(char *buffer,const int buffer_size){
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