#ifndef MAIN_H
#define MAIN_H

#include <unistd.h>
#include <stdarg.h>
#include <stdio.h>
#include <string.h>
/**
 * struct spec - pairs a format letter with the function that prints it
 * @c: the letter after the percent sign
 * @f: the function that prints that kind of item
 */

typedef struct spec
{
	char c;
	int (*f)(va_list);
} spec_t;

int _printf(const char *format, ...);

int print_digits(unsigned int n);
int print_int(int n);

int print_char(va_list args);
int print_string(va_list args);
int print_percent(va_list args);
int print_number(va_list args);
int print_spec(char c, va_list args);

#endif
