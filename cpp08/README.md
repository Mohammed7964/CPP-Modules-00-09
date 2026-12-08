# CPP08: Templated containers, iterators, algorithms

**Topics:** STL containers · iterators · `<algorithm>` · container adapters

[← Back to all modules](../README.md)

---

## ex00: Easy find

**File:** `easyfind.hpp`

```cpp
template <typename T>
typename T::iterator easyfind(T &container, int value);
```

Searches any container of `int` with `std::find`, and throws `NotFound` when the value isn't there. It takes the container **by reference**, so the iterator it returns points into the caller's container.

```console
-----> Testing with vector <-----
L9iiitha YESSS! raha: 10
--------------
Not Found !!!
```

---

## ex01: Span

**Class:** `Span`, which holds up to `N` integers in a `std::vector`

| Method | Does |
|---|---|
| `addNumber(n)` | Adds one number; throws when the span is full |
| `addNumbers(begin, end)` | Adds a whole range of numbers at once, from any container |
| `shortestSpan()` | Smallest distance between two of the numbers |
| `longestSpan()` | Largest distance (max − min) |

Both span functions throw when the span holds fewer than 2 numbers. Tested with **10,000** numbers:

```console
Shortest span: 2
Longest span: 14

---- MASSIVE TEST (10K num) ----
Shortest span: 12
Longest span : 2147369172
```

---

## ex02: Mutated abomination

**File:** `MutantStack.hpp`

`std::stack` has no iterators, because it is a container adapter. `MutantStack<T>` inherits from `std::stack<T>` and exposes the underlying container's iterators, through the protected member `c`:

```cpp
template <typename T, typename Container = std::deque<T> >
class MutantStack : public std::stack<T, Container>
{
    typedef typename Container::iterator iterator;
    iterator begin() { return this->c.begin(); }
    iterator end()   { return this->c.end(); }
    // + const_iterator, reverse_iterator, ...
};
```

```console
$ ./mutant_stack
17
1
5
3
5
737
...
```
