#include "main.h"

/**
 * print_digits - prints a number that is zero or more, digit by digit
 * @n: the number to print
 *
 * Return: the number of characters printed
 */

int print_digits(unsigned int n)
{
	int count;
	char c;

	count = 0;

	if (n >= 10)
	{
		count = count + print_digits(n / 10);
	}

	c = '0' + n % 10;
	write(1, &c, 1);
	count = count + 1;

	return (count);
}

/**
 * print_int - prints a whole number, with a minus sign if it is below zero
 * @n: the number to print
 *
 * Return: the number of characters printed
 */

int print_int(int n)
{
	int count;
	char c;
	unsigned int num;

	count = 0;

	if (n < 0)
	{
		c = '-';
		write(1, &c, 1);
		count = count + 1;
		num = -n;
	}
	else
	{
		num = n;
	}

	count = count + print_digits(num);
	return (count);
}

/**
 * print_number - takes the next whole number from the list and prints it
 * @args: the list of items
 *
 * Return: the number of characters printed
 */

int print_number(va_list args)
{
	return (print_int(va_arg(args, int)));
}
