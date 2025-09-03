// Warnings are there for a reason so I'm wondering under what situations would having this enabled be optimal
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>

int main() {
	printf("Whats the password?\n");

	char input[10] = { 0 };
	(void)scanf("%9s", &input);

	if (strcmp(&input, "Hey") == 0)
		printf("Welcome!");
	else
		printf("Incorrect password.");

	return 0;
}

// C is weird.
// I love it.

// Actually, now that I think about it, wouldn't every other language be the weird ones since
// a buncha shit is built on C? idk