// ui.c
#include "ui.h"
#include "core.h"
#include <stdio.h>
#include <stdlib.h>

void initialize_ui(UIState* state) {
    state->input = 0;
    state->output = 0;
}

void handle_input(UIState* state) {
    // Handle user input
    printf("Enter input: ");
    scanf("%d", &state->input);
}

void display_output(UIState* state) {
    // Display output
    printf("Output: %d\n", state->output);
}