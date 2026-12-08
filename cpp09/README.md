# CPP09: STL

**Topics:** choosing the right container · `std::map` · `std::stack` · `std::vector` vs `std::deque` · the Ford-Johnson algorithm

[← Back to all modules](../README.md)

Each container can be used in only one exercise of this module.

| Exercise | Container | Why |
|---|---|---|
| ex00 | `std::map` | Dates are sorted keys; `lower_bound` finds the closest earlier date |
| ex01 | `std::stack` (backed by `std::list`) | Reverse Polish notation is a stack algorithm |
| ex02 | `std::vector` + `std::deque` | Compares the same algorithm on two sequence containers |

---

## ex00: Bitcoin Exchange

**Program:** `btc`

```bash
./btc input.txt
```

Loads a database of bitcoin prices from `data.csv`, then reads an input file of `date | value` lines and prints `value × price` for each one. When a date is not in the database, it uses the closest **earlier** date.

```console
2011-01-03 => 3 = 0.9
2011-01-09 => 1 = 0.3
Error: not a positive number.
Error: bad input => 2001-42-42
Error: too large a number.
```

Invalid dates, negative values, values above 1000 and lines in the wrong format each print an error, and the program moves on to the next line.

> `data.csv` comes with the subject. Put it in the `ex00/` folder before running the program.

---

## ex01: Reverse Polish Notation

**Program:** `RPN`

Evaluates an expression in **Reverse Polish notation**, where each operator comes after its two operands. The operands are single digits from 0 to 9, and the operators are `+ - * /`.

```console
$ ./RPN "8 9 * 9 - 9 - 9 - 4 - 1 +"
42
$ ./RPN "7 7 * 7 -"
42
$ ./RPN "(1 + 1)"
Error
$ ./RPN "1 0 /"
Error
```

```
 "3 4 + 2 *"   push 3 → push 4 → '+' pops 4,3 pushes 7 → push 2 → '*' pops 2,7 pushes 14 → 14
```

---

## ex02: PmergeMe

**Program:** `PmergeMe`

```bash
./PmergeMe 3 5 9 7 4
./PmergeMe $(shuf -i 1-100000 -n 3000 | tr '\n' ' ')
```

Sorts a list of positive integers with the **Ford-Johnson merge-insertion sort**, once with `std::vector` and once with `std::deque`, and prints how long each took.

1. Group the numbers in pairs and put the larger of each pair in a "main chain"
2. Sort the main chain recursively
3. Insert the smaller numbers (the "pend" chain) into the main chain with binary search, in the order given by the **Jacobsthal numbers** (1, 3, 5, 11, 21, 43…). This order keeps the number of comparisons low.

```console
Before: 3 5 9 7 4
After:  3 4 5 7 9
Time to process a range of 5 elements with std::vector : ... us
Time to process a range of 5 elements with std::deque  : ... us
```

Negative numbers and anything that is not a number print `Error`.
