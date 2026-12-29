#include<stdio.h>
/**
 * main - prints the alphabet in lowercase followed by a new line
 *
 * Return: Always 0
 */
int main(void)
{
	char c = 97; /* Another possibility: char c = 97 */

	for (; c <= 122; c++)
	{
		putchar(c);
	}
	putchar('\n');

	return (0);
}


