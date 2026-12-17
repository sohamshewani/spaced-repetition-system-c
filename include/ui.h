// ui.h
#ifndef UI_H
#define UI_H

// User interface structure
typedef struct {
    int input;
    int output;
} UIState;

// Function prototypes
void initialize_ui(UIState* state);
void handle_input(UIState* state);
void display_output(UIState* state);

#endif // UI_H