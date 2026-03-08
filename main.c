#include <stdio.h>
#include "form.h"
#include "loading.h"
#include "results.h"

int main(void) {
    // Init internal data structures & place terminal in raw mode
    int ret = newtInit();
    if (ret != 0) {
        fprintf(stderr, "Failed to initialize Newt!\n");
        exit(EXIT_FAILURE);
    }
    // Clear the screen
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
    struct FormData formData;
	ret = naughtyNewtForm(&formData);
	if (ret != 0) {
		fprintf(stderr, "An error occurred running the naughty newt form.\n");
		exit(EXIT_FAILURE);
	}

    newtPopWindow();

    // Newt windows must be destroyed in the opposite order they are created
    ret = newtCenteredWindow(100, 17, "Newt or Nice");
    if (ret != 0) {
        fprintf(stderr, "Failed to create the centered window.\n");
        exit(EXIT_FAILURE);
    }

    // Show calculating results
    loading();

    newtPopWindow();

    // Newt windows must be destroyed in the opposite order they are created
    ret = newtCenteredWindow(100, 17, "Newt or Nice");
    if (ret != 0) {
        fprintf(stderr, "Failed to create the centered window.\n");
        exit(EXIT_FAILURE);
    }

    // Show the results
	ret = naughtyNewtResults();
	if (ret != 0) {
		fprintf(stderr, "An error occurred running the naughty newt results.\n");
		exit(EXIT_FAILURE);
	}

    // Terminate Newt program
    ret = newtFinished();
    if (ret != 0) {
        fprintf(stderr, "An error occurred while terminating newt.\n");
        exit(EXIT_FAILURE);
    }

    newtPopWindow();

    // Print results from form
    printf("The values you submitted in the form\n");
    printf("naughtyNewtEntryValue: %s\n", formData.entryValue);
    printf("naughtyNewtCheckBoxValue: %c\n", formData.checkBoxValue);
    printf("radio button picked: %d\n", formData.radioButtonValue);

	return 0;
}

