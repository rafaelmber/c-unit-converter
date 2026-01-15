#ifndef MENU_H
#define MENU_H

// A menu for CLI
typedef struct Menu Menu;


// Create a new Menu
Menu *create_menu(void);

// Destroy an existing menu
void destroy_menu(Menu *m);

void set_title(Menu *m, char *title);

// Add a new option to a menu
void add_option(Menu *m,const char *id, const char *name);

// Show menu options
void show_menu(Menu *m);


#endif