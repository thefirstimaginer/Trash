#include <stdio.h>
#include "greeting.h"
// Function that prints a greeting when a name is received
int greeting(void)
{
	char name[16]; // Decreased to 16 characters
	printf("Type Your Name> ");
	scanf("%s", name);
 	printf("Hello, %s!\n", name);
}