// config.c
#include "config.h"
#include <stdio.h>
#include <stdlib.h>

void load_config(Config* config) {
    // Load config from file
    FILE* file = fopen("config.txt", "r");
    if (file == NULL) {
        printf("Error opening config file.");
        exit(EXIT_FAILURE);
    }
    fscanf(file, "%d %f %d", &config->reviewInterval, &config->learningRate, &config->cardsPerDay);
    fclose(file);
}

void save_config(const Config* config) {
    // Save config to file
    FILE* file = fopen("config.txt", "w");
    if (file == NULL) {
        printf("Error opening config file.");
        exit(EXIT_FAILURE);
    }
    fprintf(file, "%d %.2f %d", config->reviewInterval, config->learningRate, config->cardsPerDay);
    fclose(file);
}