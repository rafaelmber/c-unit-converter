#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <errno.h>

#include "menu.h"

#define OPTIONS_COUNT 10

struct Option {
    char id[20];
    char name[50];
};

struct Menu {
    char title[50];
    struct Option options[OPTIONS_COUNT];
    int count;
};

// Create a new menu
Menu *create_menu(void){
    Menu *menu = (Menu *)calloc(1,sizeof(Menu));
    if(menu == NULL){
        return NULL;
    } else{
        return menu;
    }
}

// Destroy an existing menu
void destroy_menu(Menu *m){
    if(m == NULL){
        printf("No valid Menu\n");
    } else{
        free(m);
    }
}

void set_title(Menu *m, char *title){
    strcpy(m->title,title);
}

void add_option(Menu *m,const char *id, const char *name){
    if(m->count < OPTIONS_COUNT){
        strcpy(m->options[m->count].name,name);
        strcpy(m->options[m->count].id,id);
        m->count++;
    }
}

void show_menu(Menu *m){
    printf("%s:\n", m->title);
    for(int i = 0; i < m->count; i++){
        if(strlen(m->options[i].name) > 0){
            printf("- %s (%s).\n", m->options[i].name, m->options[i].id);
        } else{
            printf("- %s\n", m->options[i].id);
        }
    }
    printf(" -> ");
}
