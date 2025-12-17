# ft_printf

## 📌 Description

**ft_printf** is a custom implementation of the standard C `printf` function. This project is part of the 42 Network curriculum and aims to deepen the understanding of low-level input/output operations, variadic functions, and formatted output handling in C.

The goal is to reproduce the core behavior of `printf` while respecting strict constraints, without using the original function or advanced libraries.

---

## 🧠 Why ft_printf?

The standard `printf` is a powerful but complex function. Rewriting it from scratch allows us to:

* Understand how formatted output works internally
* Learn how variadic arguments are handled at runtime
* Improve mastery of low-level system calls such as `write`
* Design modular, maintainable C code

---

## ⚙️ Supported Conversions

This implementation supports the following format specifiers:

| Specifier   | Description             |
| ----------- | ----------------------- |
| `%c`        | Character               |
| `%s`        | String                  |
| `%p`        | Pointer address         |
| `%d` / `%i` | Signed integer          |
| `%u`        | Unsigned integer        |
| `%x`        | Hexadecimal (lowercase) |
| `%X`        | Hexadecimal (uppercase) |
| `%%`        | Percent sign            |

Bonus features are intentionally not included.

---

## 🧩 Core Concepts Learned

### 1️⃣ Variadic Functions

The project heavily relies on **variadic functions**, which allow a function to accept a variable number of arguments.

Key macros from `<stdarg.h>` used:

* `va_list` – stores the argument list
* `va_start` – initializes the list
* `va_arg` – retrieves the next argument
* `va_end` – cleans up

At runtime, arguments are accessed sequentially based on the format specifiers found in the format string.

---

### 2️⃣ Format String Parsing

The format string is processed character by character:

* If a normal character is found → it is printed directly
* If `%` is found → the next character is interpreted as a format specifier
* The corresponding function is called to handle the conversion

This parsing logic is the core of `ft_printf`.

---

### 3️⃣ Modular Conversion Functions

Each data type is handled by a dedicated function:

* `ft_putchar` → characters
* `ft_putstr` → strings (with NULL protection)
* `ft_putnbr` → signed integers
* `ft_putunbr` → unsigned integers
* `ft_puthex` → hexadecimal numbers
* `ft_putaddress` → pointer formatting

This modular design improves readability, reusability, and debugging.

---

### 4️⃣ Integer & Base Conversion

Decimal and hexadecimal conversions are implemented recursively:

* Numbers are divided by the base
* Digits are printed from most significant to least significant

This approach avoids temporary buffers and keeps memory usage minimal.

---

### 5️⃣ Pointer Formatting

Pointers are printed:

* With the `0x` prefix
* In lowercase hexadecimal
* `(nil)` is displayed for NULL pointers

This behavior matches the standard `printf` output.

---

### 6️⃣ Low-Level I/O (write syscall)

All output is done using the `write` system call:

* Direct interaction with file descriptor `1` (stdout)
* No buffering or standard I/O functions

This reinforces understanding of Unix I/O fundamentals.

---

### 7️⃣ Output Length Tracking

An integer counter is passed to all printing functions:

* Each successful `write` increments the counter
* `ft_printf` returns the total number of printed characters

This mimics the behavior of the real `printf`.

---

### 8️⃣ Error & Edge Case Handling

* NULL format string → returns `-1`
* NULL string argument → prints `(null)`
* Safe handling of negative numbers

The implementation is defensive and robust.

---

## 🛠️ Compilation & Usage

```bash
make
```

Include the header and link the library:

```c
#include "libftprintf.h"
```

---

## 📚 Skills Developed

This project strengthens:

* Understanding of variadic functions
* Format parsing logic
* Low-level I/O with system calls
* Recursive algorithms
* Modular C design
* Debugging and code organization

These skills are essential for future projects like `get_next_line`, `minishell`, and system-level programming.

---

## ✅ Conclusion

**ft_printf** is more than a reimplementation of `printf`. It is a foundational project that builds a strong mental model of how formatted output, memory, and system calls work together in C.

---

**Author:** yrabhi
**42 Network – 1337 School**

