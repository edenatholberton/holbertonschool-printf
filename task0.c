#include "main.h"

/**
 * _printf - produces output according to a format
 * @format: the format string, with c, s, %, d and i directives
 *
 * Return: the number of characters printed, or -1 on a lone %
 */

int _printf(const char *format, ...)
{
	va_list args;
	int i;
	int n;
	int count;
	int len;
	char *str;
	char c;

	i = 0;
	count = 0;

	va_start(args, format);

	while (format[i] != '\0')
	{
		if (format[i] == '%' && format[i + 1] == 'c')
		{

			c = va_arg(args, int);
			write(1, &c, 1);
			count = count + 1;
			i = i + 2;
		}

		else if (format[i] == '%' && format[i + 1] == 's')
		{
			str = va_arg(args, char *);

			if (str == NULL)
				str = "(null)";


			len = 0;

			while (str[len] != '\0')
			{
				len = len + 1;
			}

			write(1, str, len);
			count = count + len;
			i = i + 2;
		}

		else if (format[i] == '%' && format[i + 1] == '%')
		{

			write(1, "%", 1);
			count = count + 1;
			i = i + 2;
		}

		else if (format[i] == '%' && format[i + 1] == 'd')
		{
			n = va_arg(args, int);
			count = count + print_int(n);
			i = i + 2;
		}

		else if (format[i] == '%' && format[i + 1] == 'i')
		{
			n = va_arg(args, int);
			count = count + print_int(n);
			i = i + 2;
		}

		else if (format[i] == '%' && format[i + 1] == '\0')
		{
			va_end(args);
			return (-1);
		}

		else
		{
			write(1, &format[i], 1);
			count = count + 1;
			i = i + 1;
		}
	}

	va_end(args);

	return (count);
}
