// core.c
#include "core.h"
#include "config.h"
#include "ui.h"
#include "analytics.h"
#include "export.h"
#include <stdlib.h>
#include <time.h>

void initialize_core(CoreState* state, Config config, int totalCards) {
    state->currentCard = 0;
    state->totalCards = totalCards;
    state->nextReviewTime = 0;
    state->config = config;
}

void review_card(CoreState* state) {
    // Simulate card review
    printf("Reviewing card %d\n", state->currentCard);
}

void update_card(CoreState* state) {
    // Update card difficulty
    state->nextReviewTime = state->nextReviewTime + state->config.reviewInterval;
}

void schedule_next_review(CoreState* state) {
    // Schedule next review based on learning rate and current difficulty
    state->nextReviewTime = state->nextReviewTime + (state->nextReviewTime * state->config.learningRate);
}