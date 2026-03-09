#include<stdio.h>
#include "../form.h"
#include "../results.h"

void test_entry_value(void) {
    // typing naughty newt as insructed means you are not a naughty newt
    struct FormData formData;
    formData.entryValue = "naughty newt";
    formData.checkBoxValue = ' ';
    formData.radioButtonValue = 0;
    int res = checkIfNaughty(formData);
    if (res != 0) {
        fprintf(stderr, "typing naughty newt follows instructions hence the user is not a naughty newt\n");
        exit(EXIT_FAILURE);
    }
    // Uppercase NAUGHTY NEWT accepted as well
    formData.entryValue = "NAUGHTY NEWT";
    res = checkIfNaughty(formData);
    if (res != 0) {
        fprintf(stderr, "typing NAUGHTY NEWT follows instructions hence the user is not a naughty newt\n");
        exit(EXIT_FAILURE);
    }
    // not following instructions means you are a naughty newt
    formData.entryValue = "I'm a douchbag.";
    res = checkIfNaughty(formData);
    if (res == 0) {
        fprintf(stderr, "This user is definitely a naughty newt\n");
        exit(EXIT_FAILURE);
    }
}

void test_checkbox(void) {
    // * means the user checked the box that they are a naughty newt
    struct FormData formData;
    formData.entryValue = "naughty newt";
    formData.checkBoxValue = '*';
    formData.radioButtonValue = 0;
    int res = checkIfNaughty(formData);
    if (res != 1) {
        fprintf(stderr, "* for check box should mean user is a naughty newt\n");
        exit(EXIT_FAILURE);
    }
    // Unchecked should be ' ', but any other value should result in false const int len = 5;
    const int len = 4;
    char nonNaughtyNewtValues[len];
    nonNaughtyNewtValues[0] = ' ';
    nonNaughtyNewtValues[1] = '+';
    nonNaughtyNewtValues[2] = 'a';
    nonNaughtyNewtValues[3] = '1';
    for (int i = 0; i < len; ++i) {
        formData.checkBoxValue = nonNaughtyNewtValues[i];
        res = checkIfNaughty(formData);
        if (res == 1) {
            fprintf(stderr, "anything but * for check box should mean user is a naughty newt\n");
            exit(EXIT_FAILURE);
        }
    }
}

void test_radio_button(void) {
    // If you are a newt you are covered, you're not a naughty newt.
    struct FormData formData;
    formData.entryValue = "naughty newt";
    formData.checkBoxValue = ' ';
    formData.radioButtonValue = 0;
    int res = checkIfNaughty(formData);
    if (res != 0) {
        fprintf(stderr, "for radio button, users that select newt will pass.\n");
        exit(EXIT_FAILURE);
    }
    // Geckos and salamanders are arch nemisis of newts, you are a naughty newt
    formData.radioButtonValue = 1;
    res = checkIfNaughty(formData);
    if (res != 1) {
        fprintf(stderr, "for radio button, users that select gecko will fail.\n");
        exit(EXIT_FAILURE);
    }
    formData.radioButtonValue = 2;
    res = checkIfNaughty(formData);
    if (res != 1) {
        fprintf(stderr, "for radio button, users that select salamander will fail.\n");
        exit(EXIT_FAILURE);
    }
}

int main(void) {
    test_entry_value();
    test_checkbox();
    test_radio_button();
    printf("All unit tests for checkIfNaughty passed\n");
    return 0;
}
