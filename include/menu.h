#ifndef MENU_H
#define MENU_H

typedef enum {
    INPUT_OK = 0,
    INPUT_ERROR = -1,
    INPUT_INVALID_INPUT = -2,
    INPUT_INVALID_OPTION = -3
} InputStatus;

// Print Welcome Message
void show_welcome_message(void);

// Print Goodbye Message
void show_goodbye_message(void);

void show_menu(const char *title ,const char *options[], const int count);

// Show unit Options and get option selected
InputStatus select_option(int min, int max,int *selected_option);

InputStatus get_value(int *selected_option);

#endif