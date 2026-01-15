#include <newt.h>
#include <stdlib.h>
#include <stdio.h>

int main(void) {
    // Init internal data structures & place terminal in raw mode
    int ret = newtInit();
    if (ret != 0) {
        fprintf(stderr, "Failed to initialize Newt!\n");
    }

    // Make newt look a bit more fancy
    newtCls();

    // Typically applications don't use the root window
    newtDrawRootText(0, 0, "Newt or Nice");

    // Newt windows must be destroyed in the opposite order they are created
    ret = newtCenteredWindow(100, 10, "Newt or Nice");
    if (ret != 0) {
        fprintf(stderr, "Failed to create the centered window.\n");
    }

    // Display the default newt help line
    newtPushHelpLine(NULL);

    newtRefresh();
    sleep(10);

    ret = newtFinished();
    if (ret != 0) {
        fprintf(stderr, "An error occurred while terminating newt.\n");
    }
}