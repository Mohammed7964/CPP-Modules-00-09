# CPP06: C++ casts

**Topics:** `static_cast` · `reinterpret_cast` · `dynamic_cast` · type detection · non-instantiable classes

[← Back to all modules](../README.md)

---

## ex00: Conversion of scalar types

**Program:** `convert` · **Class:** `ScalarConverter`, which cannot be instantiated and has one static method `convert()`

Detects whether the input is a `char`, `int`, `float` or `double` literal, then converts it to all four types with `static_cast`. It also handles the special values `nan`, `nanf`, `+inf`, `+inff`, `-inf` and `-inff`.

```console
$ ./convert 42
char: '*'
int: 42
float: 42.0f
double: 42.0

$ ./convert 4.2f
char: Non displayable
int: 4
float: 4.2f
double: 4.2

$ ./convert nan
char: impossible
int: impossible
float: nanf
double: nan

$ ./convert 2147483648
char: impossible
int: impossible
float: 2147483648.0f
double: 2147483648.0
```

---

## ex01: Serialization

**Class:** `Serializer`

```cpp
uintptr_t serialize(Data *ptr);      // pointer  → integer
Data     *deserialize(uintptr_t raw); // integer → pointer
```

Uses `reinterpret_cast` to turn a pointer into an integer and back. The pointer that comes back equals the original one.

---

## ex02: Identify real type

**Classes:** `Base` (with a virtual destructor), and `A`, `B`, `C` that inherit from it

`generate()` returns a random `A`, `B` or `C` as a `Base *`. Two functions then find out its real type with **`dynamic_cast`**:

| Function | How it checks |
|---|---|
| `identify(Base *p)` | A failed cast returns `NULL` |
| `identify(Base &p)` | A failed cast throws `std::bad_cast`; using pointers inside this function is forbidden |

```console
identify by pointer: A
identify by reference: A
```
