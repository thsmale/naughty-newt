#include "form.h"

int naughtyNewtForm(struct FormData *formData) {
    newtComponent form, formGuidance, submitButton, cancelButton;
    newtComponent naughtyNewtEntryLabel, naughtyNewtEntry;
    newtComponent checkBox;
    newtComponent radioButtonGuidance, radioButton[3];

    formGuidance = newtLabel(10, 1, "Find out if you are a naughty newt.");

    naughtyNewtEntryLabel = newtLabel(10, 3, "Type naughty newt:");
    naughtyNewtEntry = newtEntry(
        29, 3, NULL, 20, &formData->entryValue, NEWT_FLAG_SCROLL
    ); 

    // Default sequence is " *", alternatively, NULL could be passed.
    checkBox = newtCheckbox(10, 5, "Check the box if you are a naughty newt.", '*', " *", &formData->checkBoxValue);

    radioButtonGuidance = newtLabel(10, 7, "Select your favorite animal.");
    radioButton[0] = newtRadiobutton(10, 8, "Newt", 1, NULL);
    radioButton[1] = newtRadiobutton(10, 9, "Gecko", 0, radioButton[0]);
    radioButton[2] = newtRadiobutton(10, 10, "Salamander", 0, radioButton[1]);

    submitButton = newtButton(10, 12, "Submit");
    cancelButton = newtCompactButton(22, 13, "Cancel");

    form = newtForm(NULL, NULL, 0);
    newtFormAddComponents(
        form,
        formGuidance,
        naughtyNewtEntryLabel,
        naughtyNewtEntry,
        checkBox,
        radioButtonGuidance,
        radioButton[0],
        radioButton[1],
        radioButton[2],
        submitButton,
        cancelButton,
        NULL
    );
    newtComponent buttonPressed = newtRunForm(form);
    if (buttonPressed == cancelButton) {
        newtFormDestroy(form);
        newtPopWindow();
        int ret = newtFinished();
        if (ret != 0) {
            fprintf(stderr, "Failed to terminate newt\n");
            exit(EXIT_FAILURE);
        }
        exit(EXIT_SUCCESS);
    }

    // Since og reference will be destroyed when the form is
    formData->entryValue = strdup(formData->entryValue);
    // If this value is null, newtCheckboxGetValue must be used to get the value
    if (&formData->checkBoxValue == NULL) {
        formData->checkBoxValue = newtCheckboxGetValue(checkBox);
    }
    // Get the radio button value
    for (int i = 0; i < 3; ++i) {
        if (newtRadioGetCurrent(radioButton[0]) == radioButton[i]) {
            formData->radioButtonValue = i;
        }
    }

    // Form cannot be destroyed until it has used the value from the entry widget
    // Or until the current radio button has been found
    newtFormDestroy(form);
    return 0;
}
