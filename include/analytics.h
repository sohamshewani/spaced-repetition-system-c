// analytics.h
#ifndef ANALYTICS_H
#define ANALYTICS_H

// Analytics structure
typedef struct {
    float learningEfficiency;
} AnalyticsState;

// Function prototypes
void initialize_analytics(AnalyticsState* state);
void update_analytics(AnalyticsState* state, CoreState* core);

#endif // ANALYTICS_H