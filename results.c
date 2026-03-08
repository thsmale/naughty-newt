#include "results.h"

int naughtyNewtResults(struct FormData formData) {
    newtComponent form, formGuidance, exitButton;
    newtComponent resultsTextbox;

    formGuidance = newtLabel(10, 1, "Results");

    // Logic to detrmine if the user is a naughty newt
    int isNaughty = 0;
    char *result = "You are a not a naughty newt.";
    int res = strcmp(formData.entryValue, "naughty newt");
    if (res != 0) {
        isNaughty = 1;
    }

    if (formData.checkBoxValue == '*') {
        isNaughty = 1;
    }

    if (formData.radioButtonValue != 0) {
        isNaughty = 1;
    }

    if (isNaughty) {
        result = "You are a naughty newt.";
    }

    resultsTextbox = newtTextbox(10, 5, 50, 1, 0);
    newtTextboxSetText(resultsTextbox, result);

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
