# C-Library

A simple and powerful general-purpose C library.

## Overview

This library provides a self-contained set of types, utilities, and data structures
for use in C programs without relying on the standard C library or its headers.

## Design Goals

- **No standard headers** - completely standalone and independent of the C standard library.
- **GCC-only** - targets the GNU Compiler Collection and uses GCC-specific features when needed.
- **C-only** - not designed for C++ compatibility.
- **Lightweight and portable** - minimal overhead, suitable for low-level or embedded systems.

## Usage

Simply include the desired headers from the library in your project.
No external dependencies or standard library functions are required.

## Example

A simple example using the custom Boolean and Integer types:

```c
#include "Boolean.h"
#include "Integer.h"

bool isEven(uint16_t value)
{
    return (value % 2 == 0) ? true : false;
}

int main(void)
{
    bool result = isEven(42);

    if(result)
    {
        doSomething();
    }
    else
    {
        doNothing();
    }

    return 0;
}
```
