#include "form.h"
#include "results.h"

int main(void) {
	int ret = naughtyNewtForm();
	if (ret != 0) {
		fprintf(stderr, "An error occurred running the naughty newt form.\n");
		exit(EXIT_FAILURE);
	}

    sleep(3);

	ret = naughtyNewtResults();
	if (ret != 0) {
		fprintf(stderr, "An error occurred running the naughty newt results.\n");
		exit(EXIT_FAILURE);
	}
	return 0;
}

