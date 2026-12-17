// core.h
#ifndef CORE_H
#define CORE_H

// Core algorithm structure
typedef struct {
    int currentCard;
    int totalCards;
    int nextReviewTime;
    Config config;
} CoreState;

// Function prototypes
void initialize_core(CoreState* state, Config config, int totalCards);
void review_card(CoreState* state);
void update_card(CoreState* state);
void schedule_next_review(CoreState* state);

#endif // CORE_H