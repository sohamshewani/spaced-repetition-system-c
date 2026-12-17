// analytics.c
#include "analytics.h"
#include "core.h"
#include <stdlib.h>

void initialize_analytics(AnalyticsState* state) {
    state->learningEfficiency = 0.0;
}

void update_analytics(AnalyticsState* state, CoreState* core) {
    // Update analytics based on core state
    state->learningEfficiency = (float)core->currentCard / core->totalCards;
}