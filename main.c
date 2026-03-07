#include <newt.h>
#include <stdlib.h>
#include <stdio.h>

int main(void) {
    newtComponent form, formGuidance, submitButton, cancelButton;
    newtComponent naughtyNewtEntryLabel, naughtyNewtEntry;
    newtComponent checkBox;
    newtComponent radioButtonGuidance, radioButton[3];
    const char * naughtyNewtEntryValue;
    char * naughtyNewtCheckBoxValue;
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

    formGuidance = newtLabel(10, 1, "Find out if you are a naughty newt.");

    naughtyNewtEntryLabel = newtLabel(10, 3, "Type naughty newt:");
    naughtyNewtEntry = newtEntry(
        29, 3, NULL, 20, &naughtyNewtEntryValue, NEWT_FLAG_SCROLL | NEWT_FLAG_RETURNEXIT
    ); 

    // Default sequence is " *", alternatively, NULL could be passed.
    checkBox = newtCheckbox(10, 5, "Check the box if you are a naughty newt.", '*', " *", naughtyNewtCheckBoxValue);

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
    newtRunForm(form);

    // Display the default newt help line
    newtPushHelpLine(NULL);

    ret = newtFinished();
    if (ret != 0) {
        fprintf(stderr, "An error occurred while terminating newt.\n");
    }

    // Print results from form
    printf("naughtyNewtEntryValue: %s\n", naughtyNewtEntryValue);
    // If this value is null, newtCheckboxGetValue must be used to get the value
    if (naughtyNewtCheckBoxValue == NULL) {
        printf("naughtyNewtCheckBoxValue: %c\n", newtCheckboxGetValue(checkBox));
    }
    for (int i = 0; i < 3; ++i) {
        if (newtRadioGetCurrent(radioButton[0]) == radioButton[i]) {
            printf("radio button picked: %d\n", i);
        }
    }

    // Form cannot be destroyed until it has used the value from the entry widget
    // Or until the current radio button has been found
    newtFormDestroy(form);
}