🖨️ ft_printf — 1337 Project

ft_printf is a custom reimplementation of the legendary printf function from the C standard library.
The mission: recreate its core behavior from scratch — manage formatted output, handle variable arguments, and support multiple data types... all without ever calling the real printf() 😎

This project deepens your understanding of variadic functions, string parsing, and low-level output management, giving you a taste of what's really happening behind the scenes of every formatted print.

📁 Project Overview

💡 Supported conversions:

| Conversion | Description |
|:----------:|:------------|
| `%c`       | Prints a single character |
| `%s`       | Prints a string |
| `%p`       | Prints a pointer address in hexadecimal |
| `%d` / `%i`| Prints a signed integer |
| `%u`       | Prints an unsigned integer |
| `%x` / `%X`| Prints a hexadecimal number (lowercase/uppercase) |
| `%%`       | Prints a literal percent sign |

🧠 Every conversion type was implemented manually — character by character — using only low-level C and write().

⚙️ Usage

Build your library with:

```sh
make
```

It will generate a static library:

```
libftprintf.a
```

Then, you can compile and run your program:

```sh
gcc main.c libftprintf.a -o program
./program
```

🔍 Example:

```c
#include "ft_printf.h"

int main(void)
{
    ft_printf("Hello %s! %d 🎯\n", "word", 2025);
    return 0;
}
```

Output:

```
Hello word! 2025 🎯
```

🧩 Skills Developed

⚙️ Variadic functions mastery with `<stdarg.h>`

🧮 Custom format parsing and conversion handling

💾 Integer and hexadecimal representation in C

🧱 Modular and reusable code structure

💬 Low-level I/O operations using `write()`

🚀 Precision, performance, and debugging discipline

------------------ 🏫 Project Information---------------------------

🏠 School: 1337 (42 Network)

💻 Language: C

📈 Status: ✅ Completed

🧾 Evaluation: 100/100

🧑‍💻 Author: Achraf REGRAGUI

