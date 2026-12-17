// export.h
#ifndef EXPORT_H
#define EXPORT_H

// Export structure
typedef struct {
    char markdownData[1024];
} ExportState;

// Function prototypes
void initialize_export(ExportState* state);
void export_data(ExportState* state, CoreState* core);

#endif // EXPORT_H