#include "main.h"

/**
 * _printf - 
 * @format:
 *
 * Return:
 */

int _printf(const char *format, ...)
{
	va_list args;
	int i, count, len;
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
			write (1, &c, 1);
			count++;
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
				len++;
			}

			write(1, str, len);
			count = count + len;
			i = i + 2;
		}

		else if (format[i] == '%' && format[i + 1] == '%')
		{

			write(1, "%", 1);
			count++;
			i = i + 2;
		}
		
		else if (format[i] == '%' && format[i + 1] == '\0')
		{
			va_end(args);
			return(-1);
		}
		
		else
		{
			write(1, &format[i], 1);
			count++;
			i++;
		}
	}
	
	va_end(args);
	
	return (count);
}
