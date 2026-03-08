#include <newt.h>
#include <stdlib.h>
#include <stdio.h>
#include <string.h>
#ifndef FORM_H
#define FORM_H

struct FormData {
    const char *entryValue;
    char checkBoxValue;
    int radioButtonValue;
};

int naughtyNewtForm(struct FormData*);

#endif
