// config.h
#ifndef CONFIG_H
#define CONFIG_H

// Define constants and configurations
#define DEFAULT_REVIEW_INTERVAL 1
#define MIN_REVIEW_INTERVAL 1
#define MAX_REVIEW_INTERVAL 365
#define DEFAULT_LEARNING_RATE 0.1
#define MIN_LEARNING_RATE 0.01
#define MAX_LEARNING_RATE 0.9
#define DEFAULT_CARDS_PER_DAY 10
#define MIN_CARDS_PER_DAY 1
#define MAX_CARDS_PER_DAY 100

// Configuration structure
typedef struct {
    int reviewInterval;
    float learningRate;
    int cardsPerDay;
} Config;

// Function prototypes
void load_config(Config* config);
void save_config(const Config* config);

#endif // CONFIG_H