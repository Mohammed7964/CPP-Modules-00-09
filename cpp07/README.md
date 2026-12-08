# CPP07: Templates

**Topics:** function templates · class templates · `.tpp` implementation files

[← Back to all modules](../README.md)

---

## ex00: Start with a few functions

**File:** `whatever.hpp`

Three function templates that work with any type that supports comparison:

| Template | Does |
|---|---|
| `swap(a, b)` | Swaps two values |
| `min(a, b)` | Returns the smaller one, or the second if they are equal |
| `max(a, b)` | Returns the larger one, or the second if they are equal |

```console
a = 3, b = 2
min( a, b ) = 2
max( a, b ) = 3
c = chaine2, d = chaine1
min( c, d ) = chaine1
```

---

## ex01: Iter

**File:** `iter.hpp`

```cpp
template <typename T, typename Func>
void iter(T *array, size_t const length, Func f);
```

Calls `f` on every element of an array, whatever the type of its elements.

```console
Before: 1 2 3 4 5
After:  2 3 4 5 6
```

---

## ex02: Array

**Files:** `Array.hpp` + `Array.tpp`

A class template `Array<T>` that manages its own memory:

| Feature | Details |
|---|---|
| `Array()` | An empty array |
| `Array(unsigned int n)` | `n` elements, value-initialized with `new T[n]()` |
| Copy constructor / `operator=` | **Deep copy**: changing the copy does not change the original |
| `operator[]` | Throws `OutOfBoundsException` when the index is out of range |
| `size()` | Number of elements |
