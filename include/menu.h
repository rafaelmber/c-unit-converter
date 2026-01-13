#ifndef MENU_H
#define MENU_H

// Print Welcome Message
void show_welcome_message(void);

// Print Goodbye Message
void show_goodbye_message(void);

void show_menu(const char *title ,const char *options[], const int count);

// Show unit Options and get option selected
int select_option(int min, int max,int *selected_option);

#endif