#include <config.h>
#include <core.h>
#include <ui.h>
#include <analytics.h>
#include <export.h>

int main(int argc, char *argv[]) {
	// Main entry point
	// Load configuration
	load_config();
	// Initialize core system
	initialize_core();
	// Start user interface
	start_ui();
	// Analyze and export data
	analyze_data();
	export_data();
	// Clean up
	shutdown_core();
	shutdown_ui();
	return 0;
}