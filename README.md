<div align="center">

# ⚙️ CPP Modules 00 – 09

**All ten C++ modules of the 42 / 1337 common core: from C to object-oriented C++ and the STL.**

![Language](https://img.shields.io/badge/language-C%2B%2B98-00599C?style=flat-square&logo=cplusplus&logoColor=white)
![School](https://img.shields.io/badge/school-1337%20%7C%2042-black?style=flat-square)
![Modules](https://img.shields.io/badge/modules-00%20→%2009-orange?style=flat-square)
![Exercises](https://img.shields.io/badge/exercises-37-blue?style=flat-square)
![Valgrind](https://img.shields.io/badge/valgrind-clean-success?style=flat-square)

</div>

---

## 📖 About

The CPP modules are a series of short projects that teach C++ to students who already know C. Each module adds a few new concepts and has several small exercises.

All the code follows the **C++98** standard and compiles with:

```bash
c++ -Wall -Wextra -Werror -std=c++98
```

---

## 🗂️ Modules

| Module | Topic | Exercises |
|:---:|---|---|
| [**CPP00**](cpp00) | Namespaces, classes, member functions, `iostream`, static and const members | Megaphone · PhoneBook · Account |
| [**CPP01**](cpp01) | Memory allocation, pointers to members, references, `switch` | Zombies · Brain · Weapons · sed · Harl |
| [**CPP02**](cpp02) | Ad-hoc polymorphism, operator overloading, Orthodox Canonical Form | Fixed-point number class |
| [**CPP03**](cpp03) | Inheritance | ClapTrap · ScavTrap · FragTrap · DiamondTrap |
| [**CPP04**](cpp04) | Subtype polymorphism, abstract classes, interfaces | Animals · Brain · Materia |
| [**CPP05**](cpp05) | Exceptions | Bureaucrat · Forms · Intern |
| [**CPP06**](cpp06) | C++ casts | Scalar converter · Serializer · Identify |
| [**CPP07**](cpp07) | Templates | swap/min/max · iter · Array |
| [**CPP08**](cpp08) | Templated containers, iterators, algorithms | easyfind · Span · MutantStack |
| [**CPP09**](cpp09) | STL | Bitcoin exchange · RPN · PmergeMe (Ford-Johnson) |

Each folder has its own README that explains its exercises.

---

## ⚙️ Build and run

Each exercise has its own `Makefile`:

```bash
git clone https://github.com/Mohammed7964/CPP-Modules-00-09.git
cd CPP-Modules-00-09/cpp00/ex00
make
./megaphone "hello 1337"
```

| Rule | Action |
|---|---|
| `make` | Builds the exercise |
| `make clean` | Removes object files |
| `make fclean` | Removes object files and the program |
| `make re` | Rebuilds from scratch |

All 37 exercises were built and run under `valgrind`: no leaks and no memory errors.

---

## 📚 Rules followed in every module

- C++98 only: no C++11 features and no external libraries
- No `printf`, `malloc` or `free`: `std::cout`, `new` and `delete` instead
- No `using namespace` and no `friend`
- No STL containers or `<algorithm>` before CPP08
- No function implementations in header files (except templates)
- From CPP02 on, every class follows the **Orthodox Canonical Form**:
  default constructor, copy constructor, copy assignment operator, destructor

---

<div align="center">

Made by **mel-badd** at **1337 Khouribga** 🇲🇦

</div>
