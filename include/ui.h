#ifndef UI_H
#define UI_H

typedef enum {
    INPUT_OK = 0,
    INPUT_END_OF_FILE = -1,
    INPUT_READING_ERROR = -2,
    INPUT_TOO_LONG = -3,
    INPUT_NO_INPUT = -4,
    INPUT_INVALID = -5

} InputError;

void clean_terminal(void);

// Print message
void show_message(char *message);

// Print error message
void show_error(char *error_message);

// Read user input
InputError read_user_input(char *buffer, const int buffer_size);

void generate_result(char *buffer,const char *input_unit, double input_val, const char *output_unit, double output_val);

InputError parse_float(double *result, char *str);
#endif