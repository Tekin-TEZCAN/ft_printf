*This project has been created as part of the 42 curriculum by ttezcan*

# FT_PRINTF

## Description

The ft_printf project is a challenge to recode the famous printf function from the C standard library. The goal is to learn how to handle variadic functions in C and manage memory and output efficiently. This project is a crucial part of the 42 curriculum as it serves as a versatile tool for all future projects.

## Instructions

### Supported Conversions
My implementation handles the following format specifiers:

- %c - Prints a single character.
- %s - Prints a string.
- %p - Prints a void pointer in hexadecimal format.
- %d / %i - Prints a decimal/integer number.
- %u - Prints an unsigned decimal number.
- %x / %X - Prints a number in hexadecimal (lowercase/uppercase).
- %% - Prints a percent sign.

### How to use

1. Compile the library:

```bash
make 
make all
```

2. Include the header in your code:

```C
#include "ft_printf.h"
```

3. Compile your project with the library:

```bash
cc main.c libftprint.a -o my_program
```

## Resources
- man printf
- man 3 printf
- https://www.youtube.com/watch?v=7Sph8JlRo0g&pp=ygUXdmFyaWFkaWMgZnVuY3Rpb25zIGluIGM%3D
- https://www.youtube.com/watch?v=3iX9a_l9W9Y&pp=ygUXdmFyaWFkaWMgZnVuY3Rpb25zIGluIGM%3D
- https://www.youtube.com/watch?v=Hb2m7htiKWM&pp=ygUXdW5kZXJzdGFuZGluZyBmdF9wcmludGY%3D


** AI used for better understanding and some tests **

