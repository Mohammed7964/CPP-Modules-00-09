# CPP01: Memory allocation, references, pointers to members

**Topics:** `new` / `delete` · stack vs heap · references vs pointers · file streams · pointers to member functions · `switch`

[← Back to all modules](../README.md)

---

## ex00: BraiiiiiiinnnzzzZ

**Classes:** `Zombie`

`newZombie()` creates a zombie on the **heap** and returns it. `randomChump()` creates one on the **stack**, which makes it announce itself and is destroyed automatically when the function returns. The exercise shows when to use each one.

```console
FOO: BraiiiiiiinnnzzzZ...
FOO: good bye
```

---

## ex01: Moar brainz!

`zombieHorde(N, name)` allocates **N zombies with a single `new[]`** and frees them all with a single `delete[]`.

---

## ex02: HI THIS IS BRAIN

Prints the address and the value of a string, of a pointer to it, and of a reference to it. All three show the same memory address: a **reference** is another name for the same variable.

```console
The memory address of the string variable: 0x1ffefff880
The memory address held by stringPTR:      0x1ffefff880
The memory address held by stringREF:      0x1ffefff880
```

---

## ex03: Unnecessary violence

**Classes:** `Weapon`, `HumanA`, `HumanB`

| Class | Holds its weapon as | Why |
|---|---|---|
| `HumanA` | **A reference** (`Weapon &`) | It always has a weapon, set in the constructor |
| `HumanB` | **A pointer** (`Weapon *`) | It may have no weapon, and gets one later through `setWeapon()` |

Changing the weapon's type changes what both humans attack with, because neither one holds a copy.

---

## ex04: Sed is for losers

**Program:** `sed_is_for_losers`

```bash
./sed_is_for_losers <filename> <s1> <s2>
```

Copies `<filename>` to `<filename>.replace`, replacing every occurrence of `s1` with `s2`. It uses `std::ifstream` / `std::ofstream`, and does not use `std::string::replace`, which the subject forbids.

```console
$ cat in.txt
hello world foo
world again
$ ./sed_is_for_losers in.txt world 42 && cat in.txt.replace
hello 42 foo
42 again
```

---

## ex05: Harl 2.0

**Class:** `Harl`

`Harl::complain(level)` picks one of four private member functions (`debug`, `info`, `warning`, `error`) using an **array of pointers to member functions**, without a chain of `if` / `else if`.

---

## ex06: Harl filter

**Program:** `harlFilter`

Prints every message at the given level and above, using a **`switch` with fall-through**:

```console
$ ./harlFilter WARNING
[ WARNING ]
I think I deserve to have some extra bacon for free. ...
[ ERROR ]
This is unacceptable! I want to speak to the manager now.

$ ./harlFilter foo
No Valid Level.
```
