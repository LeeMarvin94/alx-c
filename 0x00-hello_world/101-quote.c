#include<stdio.h>
/**
 * main - A program that prints a specific message on the screen
 *
 * Return: Always 0
 */
int main(void)
{
	int i = 0;
	int count = 0;
	char *str = "and that piece of art is useful - Dora Korpar, 2015-10-19 ,";

	while (str[i] != '\0')
	{
		count++;
		i++;
	}

	for (i = 0; i < count; i++)
	{
		putchar(str[i]);
	}
	putchar('\n');

	return (0);
}





