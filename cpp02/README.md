# CPP02: Ad-hoc polymorphism, operator overloading, Orthodox Canonical Form

**Topics:** Orthodox Canonical Form · operator overloading · fixed-point numbers · `static` member functions

[← Back to all modules](../README.md)

---

## 🔢 What is a fixed-point number?

A `Fixed` number is stored in a single `int`. The lowest **8 bits** hold the fractional part, and the remaining bits hold the integer part:

```
  value = raw / 2^8 = raw / 256

  raw bits:   [ ........ integer part ........ | fraction (8 bits) ]
  42.42f  ──►  roundf(42.42 * 256) = 10860  ──►  10860 / 256 = 42.4219
```

The smallest step is `1/256 = 0.00390625`. Arithmetic on these numbers is as fast as integer arithmetic, and the precision never changes.

---

## ex00: My First Class in Orthodox Canonical Form

The `Fixed` class with the four required members, each printing a message when called:

| Member | Purpose |
|---|---|
| `Fixed()` | Default constructor; the value is 0 |
| `Fixed(const Fixed &)` | Copy constructor |
| `Fixed &operator=(const Fixed &)` | Copy assignment operator |
| `~Fixed()` | Destructor |

It also has `getRawBits()` and `setRawBits()`.

---

## ex01: Towards a more useful fixed-point number class

Adds:
- Constructors from `int` (`n << 8`) and from `float` (`roundf(f * 256)`)
- `toFloat()` and `toInt()`
- `operator<<`, so a `Fixed` can be printed with `std::cout`

---

## ex02: Now we're talking

Overloads every operator, so `Fixed` can be used like a built-in number:

| Category | Operators |
|---|---|
| Comparison | `>` `<` `>=` `<=` `==` `!=` |
| Arithmetic | `+` `-` `*` `/` |
| Increment / decrement | `++a` `a++` `--a` `a--` (by one step: 1/256) |
| Static functions | `min` and `max`, with `const` and non-`const` versions |

```console
$ ./canonical
0
0.00390625
0.00390625
0.00390625
0.0078125
10.1016
10.1016
```
