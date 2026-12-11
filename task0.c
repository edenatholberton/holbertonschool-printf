#include "main.h"

/**
 * print_char - prints the next item as one character
 * @args: the list of items
 *
 * Return: the number of characters printed
 */

int print_char(va_list args)
{
	char c;

	c = va_arg(args, int);
	write(1, &c, 1);
	return (1);
}

/**
 * print_string - prints the next item as text
 * @args: the list of items
 *
 * Return: the number of characters printed
 */

int print_string(va_list args)
{
	char *str;
	int len;

	str = va_arg(args, char *);

	if (str == NULL)
	{
		str = "(null)";
	}

	len = 0;

	while (str[len] != '\0')
	{
		len = len + 1;
	}

	write(1, str, len);
	return (len);
}

/**
 * print_percent - prints one percent sign
 * @args: the list of items, not used here
 *
 * Return: the number of characters printed
 */

int print_percent(va_list args)
{
	(void)args;
	write(1, "%", 1);
	return (1);
}

/**
 * print_spec - prints the next item for one format letter
 * @c: the letter after the percent sign
 * @args: the list of items
 *
 * Return: the number of characters printed, or -1 if the letter is unknown
 */

int print_spec(char c, va_list args)
{
	spec_t specs[] = {
		{'c', print_char}, {'s', print_string},
		{'%', print_percent}, {'d', print_number},
		{'i', print_number}, {'\0', NULL}
	};
	int j;

	j = 0;

	while (specs[j].c != '\0' && specs[j].c != c)
	{
		j = j + 1;
	}

	if (specs[j].c == '\0')
	{
		return (-1);
	}

	return (specs[j].f(args));
}

/**
 * _printf - produces output according to a format
 * @format: the format string, with c, s, %, d and i directives
 *
 * Return: the number of characters printed, or -1 on a lone % or no format
 */

int _printf(const char *format, ...)
{
	va_list args;
	int i, n, count;

	if (format == NULL)
	{
		return (-1);
	}

	i = 0;
	count = 0;

	va_start(args, format);

	while (format[i] != '\0')
	{
		if (format[i] != '%')
		{
			write(1, &format[i], 1);
			count = count + 1;
			i = i + 1;
			continue;
		}

		n = print_spec(format[i + 1], args);

		if (n != -1)
		{
			count = count + n;
			i = i + 2;
		}
		else if (format[i + 1] == '\0')
		{
			va_end(args);
			return (-1);
		}
		else
		{
			write(1, "%", 1);
			count = count + 1;
			i = i + 1;
		}
	}

	va_end(args);

	return (count);
}
