#include "loading.h"

int loading(void) {
    newtComponent form, formGuidance;
    newtComponent progressBar;

    formGuidance = newtLabel(10, 1, "Calculating results");

    progressBar = newtScale(10, 5, 80, 100);
    newtScaleSet(progressBar, 0);

    form = newtForm(NULL, NULL, 0);
    newtFormAddComponents(
        form,
        formGuidance,
        progressBar,
        NULL
    );
    newtDrawForm(form);

    srand(time(NULL));
    for (int i = 0; i <= 100; i+=((rand() % 5) + 1)) {
        newtScaleSet(progressBar, i);
        newtDrawForm(form);
        newtRefresh();
        usleep(100000);
    }

    // Form cannot be destroyed until it has used the value from the entry widget
    newtFormDestroy(form);

    return 0;
}
