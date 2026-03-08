#include "results.h"

int naughtyNewtResults(void) {
    newtComponent form, formGuidance, exitButton;
    newtComponent resultsTextbox;

    formGuidance = newtLabel(10, 1, "Results");

    resultsTextbox = newtTextbox(10, 5, 50, 1, 0);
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

    // Form cannot be destroyed until it has used the value from the entry widget
    newtFormDestroy(form);

    return 0;
}
