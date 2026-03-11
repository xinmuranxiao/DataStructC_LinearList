#include <stdio.h>
#include "Linear.h"

void testLinear() {
	Linear* testP1 = createLinear(1);
	appendLinear(1, testP1);
	appendLinear(2, testP1);
	freeLinear(testP1);
	testP1 = NULL;

	Linear* testP2 = createLinear(10);
	appendLinear(-1, testP2);
	showLinear(testP2);
	insertLinear(10, 1, testP2);
	showLinear(testP2);
	deleteLinear(0, testP2);
	showLinear(testP2);
	appendLinear(-2, testP2);
	showLinear(testP2);
	printf("%d\n", selectLinear(-2, testP2));
	freeLinear(testP2);
	testP2 = NULL;
}

int main() {
	testLinear();
	return 0;
}