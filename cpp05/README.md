# CPP05: Repetition and exceptions

**Topics:** exceptions · `try` / `catch` · custom exception classes · abstract classes · factories

[← Back to all modules](../README.md)

---

## 🏛️ The bureaucracy

A `Bureaucrat` has a name and a **grade** from **1** (highest) to **150** (lowest). Going outside that range throws `GradeTooHighException` or `GradeTooLowException`.

```
grade 1  ◄── highest ──────────────── lowest ──►  grade 150
            incrementGrade(): 34 → 33     decrementGrade(): 34 → 35
```

---

## ex00: Mommy, when I grow up, I want to be a bureaucrat!

**Class:** `Bureaucrat`, with nested exception classes that inherit from `std::exception` and override `what()`.

```console
Hermes, bureaucrat grade 34.
After increment: Hermes, bureaucrat grade 33.
```

## ex01: Form up, maggots!

**Class:** `Form`, with a name, a signed flag, a grade required to sign it and a grade required to execute it.
`Bureaucrat::signForm()` prints whether the bureaucrat signed it or why they couldn't.

## ex02: No, you need form 28B, not 28C...

`Form` becomes the abstract class **`AForm`**, with three concrete forms:

| Form | Sign grade | Exec grade | What `execute()` does |
|---|:---:|:---:|---|
| `ShrubberyCreationForm` | 145 | 137 | Writes ASCII trees to a file named `<target>_shrubbery` |
| `RobotomyRequestForm` | 72 | 45 | Makes drilling noises, then robotomizes the target **50%** of the time |
| `PresidentialPardonForm` | 25 | 5 | Prints that Zaphod Beeblebrox pardoned the target |

`execute()` throws if the form is not signed or if the bureaucrat's grade is too low.

```console
Intern couldn't execute ShrubberyCreationForm because Form is not signed!
Mid-level signed ShrubberyCreationForm
Mid-level executed ShrubberyCreationForm
```

## ex03: At least this beats coffee-making

**Class:** `Intern`, with a `makeForm(name, target)` **factory**. It finds the right form using an array of names and an array of **pointers to member functions**, without a chain of `if` / `else`.

```console
Intern creates robotomy request
Intern failed to create form. Reason: 'make me coffee' is not a valid form name.
```
