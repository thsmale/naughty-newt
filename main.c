#include "form.h"
#include "results.h"

int main(void) {
    // Init internal data structures & place terminal in raw mode
    int ret = newtInit();
    if (ret != 0) {
        fprintf(stderr, "Failed to initialize Newt!\n");
        exit(EXIT_FAILURE);
    }

    // Make newt look a bit more fancy
    newtCls();

    // Display the default newt help line
    newtPushHelpLine(NULL);

    // Newt windows must be destroyed in the opposite order they are created
    ret = newtCenteredWindow(100, 17, "Newt or Nice");
    if (ret != 0) {
        fprintf(stderr, "Failed to create the centered window.\n");
        exit(EXIT_FAILURE);
    }

    // Invoke the form
	ret = naughtyNewtForm();
	if (ret != 0) {
		fprintf(stderr, "An error occurred running the naughty newt form.\n");
		exit(EXIT_FAILURE);
	}

    sleep(3);

    // Show the results
	ret = naughtyNewtResults();
	if (ret != 0) {
		fprintf(stderr, "An error occurred running the naughty newt results.\n");
		exit(EXIT_FAILURE);
	}

    // Terminate program
    ret = newtFinished();
    if (ret != 0) {
        fprintf(stderr, "An error occurred while terminating newt.\n");
        exit(EXIT_FAILURE);
    }
	return 0;
}

