/*
 * NAME: MYSTUFF.c
 * AUTHOR: Adryan Alcantara <adryanred15@imagineproject.com>
 * DATE: December 3th, 2026
 * LICENSE: MIT
 * DESCRIPTION: An simple program that does stuff, i'm learning C so it's obvious 
 * that it'll look horrible (Yes i created this by myself), i think that i can
 * improve to do more stuff later.
 */

#include <stdio.h>
#include "greeting.h"

// Main Entry Point Function
int main(void)
{
	// VARIABLES
	int x = 10;
	int y = 10; // VARNOTUSED!!!

	// Verify if 'x' is equal to '10'
	if(x == 10)
	{
		printf("true\n");	// Prints true
	} 
	else 
	{
		printf("false\n");	// Prints false
 	}

	/*This function starts a loop
	 *	int i = 0; 	// Start an incrementer with the value 0.
	 *  i < 10; 	// If the counter doesn't reach the value 10,
	 *				// continue counting.
	 *  i++; 		// Each counting adds 1, equivalent to i + 1.
	 */
	for(int i = 0; i < 10; i++)
	{
		printf("%d - %i\n", x, i);	// Prints the value in 'x'
									// followed by its index.
	}

	greeting();	// feat: simplified greeting function

	return 0; // Return
}
/* !!! END OF FILE !!! */
