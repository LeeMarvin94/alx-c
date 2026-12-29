#include<stdio.h>
/**
 * main - Prints all digits of base 10 in lowercase
 *
 * Return: Always 0
 */
int main(void)
{
	int c = 0;

	for (; c <= 9; c++)
	{
		putchar(c + '0');
	}
	putchar('\n');

	return (0);
}




