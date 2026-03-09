#include "results.h"

// Logic to detrmine if the user is a naughty newt
int checkIfNaughty(struct FormData formData) {
    // Lower case everything.
    char *entryValue = strdup(formData.entryValue);
    char *p = entryValue;
    while (*p != '\0') {
        *p = tolower(*p);
        p++;
    }
    int res = strcmp(entryValue, "naughty newt");
    if (res != 0) {
        return 1;
    }

    if (formData.checkBoxValue == '*') {
        return 1;
    }

    if (formData.radioButtonValue != 0) {
        return 1;
    }

    return 0;
}

// Display the results of the form
int naughtyNewtResults(struct FormData formData) {
    newtComponent form, formGuidance, exitButton;
    newtComponent resultsTextbox;
    char *result = "You are not a naughty newt.";

    formGuidance = newtLabel(10, 1, "Results");

    int isNaughty = checkIfNaughty(formData);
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
