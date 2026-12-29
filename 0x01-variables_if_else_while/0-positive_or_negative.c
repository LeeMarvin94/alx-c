#include <stdlib.h>
#include<stdio.h>
#include <time.h>
/**
 * main - Determines whether a variable is negative, positive or zero randomly
 *
 * Return: Always 0
 */

int main(void)
{
	int n;

	srand(time(0));
	n = rand() - RAND_MAX;

	/* your code goes there */
	if (n > 0)
		printf("%d is positive", n);
	else if (n < 0)
		printf("%d is negative", n);
	else
		printf("%d is zero", n);
	printf("\n");

	return (0);
}
