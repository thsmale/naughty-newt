#include <stdio.h>
#include "form.h"
#include "loading.h"
#include "results.h"

// Newt windows must be destroyed in the opposite order they are created
void createWindow() {
    int ret = newtCenteredWindow(100, 17, "Newt or Nice");
    if (ret != 0) {
        fprintf(stderr, "Failed to create the centered window.\n");
        exit(EXIT_FAILURE);
    }
}

void handleError(int ret, char *msg) {
    if (ret != 0) {
        fprintf(stderr, msg);
        exit(EXIT_FAILURE);
    }
}

int main(void) {
    // Init internal data structures & place terminal in raw mode
    int ret = newtInit();
    handleError(ret, "Failed to initialize Newt!\n");
    // Clear the screen
    newtCls();
    // Display the default newt help line
    newtPushHelpLine(NULL);

    // Invoke the form
    createWindow();
    struct FormData formData;
	ret = naughtyNewtForm(&formData);
    handleError(ret, "An error occurred running the naughty newt form.\n");
    newtPopWindow();

    // Show calculating results
    createWindow();
    loading();
    newtPopWindow();

    // Show the results
    createWindow();
	ret = naughtyNewtResults(formData);
    handleError(ret, "An error occurred running the naughty newt results.\n");
    newtPopWindow();

    // Terminate Newt program
    ret = newtFinished();
    handleError(ret, "An error occurred while terminating newt.\n");

    // Print results from form
    printf("The values you submitted in the form\n");
    printf("naughtyNewtEntryValue: %s\n", formData.entryValue);
    printf("naughtyNewtCheckBoxValue: %c\n", formData.checkBoxValue);
    printf("radio button picked: %d\n", formData.radioButtonValue);

	return 0;
}

