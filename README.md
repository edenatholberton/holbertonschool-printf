# C - printf

- main.h: the spec_t struct, which pairs a format letter with the function that prints it, and the prototypes for the functions in task0.c and task1.c.
- task0.c: _printf, which reads a format string and prints c, s, %, d and i, then returns how many characters it printed. It returns -1 if the format is NULL or ends with a lone percent sign. It also holds print_spec, which looks up the right function in a table of function pointers, and print_char, print_string and print_percent, which print one kind of item each.
- task1.c: print_int and print_digits, the two helpers that print a whole number, with a minus sign when it is below zero, and print_number, which takes the next number from the list and passes it to print_int.

