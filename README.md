# ft_printf 📝

> A custom implementation of the printf function supporting multiple format specifiers with efficient memory management.

## 📋 Description

**ft_printf** is a custom implementation of the standard C library function `printf`. This project demonstrates advanced C programming skills including variadic arguments, string formatting, and memory-efficient output handling.

## ✨ Features

- ✅ **Character** (`%c`) - Print single characters
- ✅ **String** (`%s`) - Print null-terminated strings
- ✅ **Pointer** (`%p`) - Print memory addresses in hexadecimal
- ✅ **Signed Integer** (`%d`, `%i`) - Print signed decimal numbers
- ✅ **Unsigned Integer** (`%u`) - Print unsigned decimal numbers
- ✅ **Hexadecimal Lowercase** (`%x`) - Print numbers in lowercase hexadecimal
- ✅ **Hexadecimal Uppercase** (`%X`) - Print numbers in uppercase hexadecimal
- ✅ **Percent Sign** (`%%`) - Print literal percent character

## 🚀 Usage

### Building the Library

```bash
make
```

This will create a static library `libftprintf.a` that you can link with your projects.

### Compiling with Your Code

```bash
gcc your_program.c -L. -lftprintf -o your_program
```

### Example

```c
#include "ft_printf.h"

int main(void)
{
    ft_printf("Hello %s! Number: %d, Hex: %x\n", "World", 42, 255);
    ft_printf("Pointer: %p\n", &main);
    ft_printf("Percent: %%\n");
    return (0);
}
```

**Output:**
```
Hello World! Number: 42, Hex: ff
Pointer: 0x104c7df40
Percent: %
```

## 📁 Project Structure

```
printf/
├── ft_printf.c      # Main printf implementation
├── ft_printf.h      # Header file with function declarations
├── ft_putchar.c     # Character output function
├── ft_putstr.c      # String output function
├── ft_putnbr.c      # Signed integer output function
├── ft_unputnbr.c    # Unsigned integer output function
├── ft_hex_lower.c   # Lowercase hexadecimal conversion
├── ft_hex_upper.c   # Uppercase hexadecimal conversion
├── ft_adress.c      # Pointer address formatting
├── Makefile         # Build configuration
└── README.md        # Project documentation
```

## 🛠️ Makefile Commands

- `make` or `make all` - Build the library
- `make clean` - Remove object files
- `make fclean` - Remove object files and library
- `make re` - Rebuild the library from scratch

## 📊 Return Value

The function returns the total number of characters printed (excluding the null byte used to end output to strings).

## ⚙️ Technical Details

- Uses variadic arguments (`va_list`, `va_start`, `va_arg`, `va_end`)
- Efficient memory management with no memory leaks
- Complies with `-Wall -Werror -Wextra` flags
- Returns the number of characters printed, matching standard `printf` behavior

## 📝 Notes

This project is part of the 42 curriculum and demonstrates:
- Variadic functions
- String manipulation
- Number base conversion
- Memory address handling
- Static library creation


