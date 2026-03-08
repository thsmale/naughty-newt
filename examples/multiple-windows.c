#include <newt.h>
#include <stdlib.h>

void show_window_one() {
    newtCenteredWindow(40, 10, "Window One");
    newtComponent form = newtForm(NULL, NULL, 0);
    newtComponent label = newtLabel(5, 2, "This is the FIRST window.");
    newtComponent nextBtn = newtButton(15, 5, "Go to Window 2");

    newtFormAddComponent(form, label);
    newtFormAddComponent(form, nextBtn);

    newtRunForm(form); // Wait for button press

    // Cleanup
    newtFormDestroy(form);
    newtPopWindow();
}

void show_window_two() {
    newtCenteredWindow(40, 10, "Window Two");
    newtComponent form = newtForm(NULL, NULL, 0);
    newtComponent label = newtLabel(5, 2, "This is the SECOND window.");
    newtComponent backBtn = newtButton(15, 5, "Back to terminal");

    newtFormAddComponent(form, label);
    newtFormAddComponent(form, backBtn);

    newtRunForm(form);

    // Cleanup
    newtFormDestroy(form);
    newtPopWindow();
}

int main(void) {
    newtInit();
    newtCls();
    show_window_one();
    sleep(2);
    show_window_two();
    newtFinished();
}
