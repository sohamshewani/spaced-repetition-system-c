// export.c
#include "export.h"
#include "core.h"
#include <stdio.h>

void initialize_export(ExportState* state) {
    state->markdownData[0] = '\0';
}

void export_data(ExportState* state, CoreState* core) {
    // Export data to markdown
    sprintf(state->markdownData, "# Spaced Repetition System
Total Cards: %d
Current Card: %d
Next Review Time: %d", core->totalCards, core->currentCard, core->nextReviewTime);
}