# CPP00: Namespaces, classes, member functions

**Topics:** namespaces · classes · member functions · `std::cout` / `std::cin` · initialization lists · `static` · `const`

[← Back to all modules](../README.md)

---

## ex00: Megaphone

**Program:** `megaphone`

Prints its arguments in uppercase. With no arguments, it prints `* LOUD AND UNBEARABLE FEEDBACK NOISE *`.

```console
$ ./megaphone "shhhhh... I think the students are asleep..."
SHHHHH... I THINK THE STUDENTS ARE ASLEEP...
$ ./megaphone
* LOUD AND UNBEARABLE FEEDBACK NOISE *
```

---

## ex01: My Awesome PhoneBook

**Program:** `phonebook` · **Classes:** `PhoneBook`, `Contact`

An address book that stores up to **8 contacts** without any dynamic allocation. When it is full, a new contact replaces the oldest one.

| Command | Action |
|---|---|
| `ADD` | Asks for first name, last name, nickname, phone number and darkest secret. Empty fields are refused. |
| `SEARCH` | Shows the contacts in a table, then shows every field of the contact whose index you type |
| `EXIT` | Quits; the contacts are lost |

In the table, each column is 10 characters wide and right-aligned. Longer text is cut to 9 characters followed by a `.`:

```
|     Index|First Name| Last Name|  Nickname|
|         0|  Mohammed|   Elbaddi|       mel|
|         1|AVeryLong.|         B|         C|
```

---

## ex02: The Job Of Your Dreams

**Program:** `The_Job_Of_Your_Dreams` · **Class:** `Account`

The subject provides `Account.hpp`, a test file `tests.cpp`, and a log of a previous run. The `Account.cpp` file was lost, so the exercise is to rewrite it so that the program's output matches the log, apart from the timestamps.

What it practices:
- **Static members** shared by every account: number of accounts, total amount, deposits and withdrawals
- **Static member functions**, such as `displayAccountsInfos()`
- Printing a `[YYYYMMDD_HHMMSS]` timestamp with `<ctime>`

```console
$ ./The_Job_Of_Your_Dreams
[20261208_120326] index:0;amount:42;created
[20261208_120326] index:1;amount:54;created
...
```
