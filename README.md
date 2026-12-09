*This project has been created as part of the 42 curriculum by gcerto-m.*

# Description

**ft_printf** is a partial implementation of the C `printf` function.

The objective is to reproduce its formatting behavior using `write` and variadic arguments. The function prints a formatted string to the standard output and returns the number of characters printed.

```c
int	ft_printf(const char *format, ...);
```

## Chosen Algorithm

Missing !

## Data Structure Choices

Missing !

## Conversions

The following conversions are supported:

- `%c`: Prints a single character.
- `%s`: Prints a string.
- `%p`: Prints a pointer address in hexadecimal format.
- `%d`: Prints a signed decimal integer.
- `%i`: Prints a signed decimal integer.
- `%u`: Prints an unsigned decimal integer.
- `%x`: Prints an unsigned hexadecimal integer in lowercase.
- `%X`: Prints an unsigned hexadecimal integer in uppercase.
- `%%`: Prints a percent sign.

# Instructions

## Compilation

Run the following command from the root of the repository:

```bash
make
```

This creates the static library `libftprintf.a`.

Available Makefile commands:

```bash
make clean
make fclean
make re
```

## Usage

Include the project header and link the compiled library:

```c
#include "ft_printf.h"

int	main(void)
{
    ft_printf("Hello, %s!\n", "world");
    ft_printf("Integer: %d\n", 42);
    ft_printf("Unsigned: %u\n", 42);
    ft_printf("Hexadecimal: %x\n", 255);
    ft_printf("Pointer: %p\n", &main);
    return (0);
}
```

Compile and run:

```bash
cc -Wall -Wextra -Werror main.c libftprintf.a -o test
./test
```

# Resources

- C `va_list`, `va_start`, `va_arg`, and `va_end` documentation
- C standard library `printf` documentation
- Visual Studio Code
- GCC and Valgrind

## AI Usage

- Readme Writing
- Research about the printf function
