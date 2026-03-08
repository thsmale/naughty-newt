#include "results.h"

int naughtyNewtResults(void) {
    newtComponent form, formGuidance, exitButton;
    newtComponent resultsTextbox;
    // Init internal data structures & place terminal in raw mode
    int ret = newtInit();
    if (ret != 0) {
        fprintf(stderr, "Failed to initialize Newt!\n");
    }

    // Make newt look a bit more fancy
    newtCls();

    // Newt windows must be destroyed in the opposite order they are created
    ret = newtCenteredWindow(100, 17, "Newt or Nice");
    if (ret != 0) {
        fprintf(stderr, "Failed to create the centered window.\n");
    }

    formGuidance = newtLabel(10, 1, "Results");

    resultsTextbox = newtTextbox(10, 5, 50, 1, NULL);
    newtTextboxSetText(resultsTextbox, "You are a naughty newt.");

    exitButton = newtButton(10, 12, "Exit");

    form = newtForm(NULL, NULL, 0);
    newtFormAddComponents(
        form,
        formGuidance,
        resultsTextbox,
        exitButton,
        NULL
    );
    newtRunForm(form);

    // Display the default newt help line
    newtPushHelpLine(NULL);

    ret = newtFinished();
    if (ret != 0) {
        fprintf(stderr, "An error occurred while terminating newt.\n");
    }

    // Form cannot be destroyed until it has used the value from the entry widget
    newtFormDestroy(form);

    return 0;
}
