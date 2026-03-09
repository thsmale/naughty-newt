#include <newt.h>
#include <unistd.h> // For usleep

int main(void) {
    newtComponent form, scale;
    int i;

    newtInit();
    newtCls();

    // 1. Create the window frame
    newtCenteredWindow(50, 7, "Processing Task...");

    // 2. Initialize Scale (x, y, width, fullValue)
    scale = newtScale(5, 2, 40, 100);
    
    // 3. Create the Form and add the component
    form = newtForm(NULL, NULL, 0);
    newtFormAddComponent(form, scale);

    // 4. Initial Draw
    newtDrawForm(form);
    newtRefresh();

    // 5. Animation Loop (0 to 100 over ~3 seconds)
    for (i = 0; i <= 100; i++) {
        newtScaleSet(scale, i);
        
        // Redraw only what's necessary and push to terminal
        newtDrawForm(form); 
        newtRefresh();
        
        // 30,000 microseconds = 30ms delay (approx 3 seconds total)
        usleep(30000); 
    }

    // Optional: Wait for a key before closing so the user sees 100%
    newtWaitForKey();

    // Cleanup
    newtFormDestroy(form);
    newtPopWindow();
    newtFinished();

    return 0;
}
