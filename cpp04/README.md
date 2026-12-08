# CPP04: Subtype polymorphism, abstract classes, interfaces

**Topics:** `virtual` functions · virtual destructors · deep copy · abstract classes · interfaces

[← Back to all modules](../README.md)

---

## ex00: Polymorphism

**Classes:** `Animal` → `Dog`, `Cat` · `WrongAnimal` → `WrongCat`

```cpp
const Animal *a = new Cat();
a->makeSound();     // "Cat sound"          → virtual: calls Cat::makeSound

const WrongAnimal *w = new WrongCat();
w->makeSound();     // "WrongAnimal sound"  → not virtual: calls WrongAnimal::makeSound
```

The `Wrong*` classes are the same classes **without** `virtual`. They show that, without it, calling a method through a base-class pointer runs the base class's version.

---

## ex01: I don't want to set the world on fire

**New class:** `Brain`, which holds `std::string ideas[100]`

Each `Dog` and `Cat` owns a `Brain` created with `new`. The exercise covers:
- **Virtual destructors.** Deleting a `Dog` through an `Animal *` must also run `~Dog()`, so its `Brain` gets freed.
- **Deep copies.** Copying a `Dog` creates a new `Brain` instead of sharing the pointer. Otherwise both dogs would delete the same `Brain`.

```cpp
const Animal *animals[N];   // half Dogs, half Cats
...
for (int i = 0; i < N; i++)
    delete animals[i];      // no leaks, every Brain freed
```

---

## ex02: Abstract class

`Animal` becomes **`AAnimal`**, an abstract class, because `makeSound()` is now a **pure virtual** function:

```cpp
virtual void makeSound() const = 0;
```

`new AAnimal()` no longer compiles. Only `Dog` and `Cat` can be created.

---

## ex03: Interface & recap

An inventory of magic spells, called materias:

```
 AMateria (abstract)          ICharacter (interface)        IMateriaSource (interface)
   ├── Ice   "ice"               └── Character                 └── MateriaSource
   └── Cure  "cure"                  4 inventory slots              learns 4 materias at most,
                                     equip / unequip / use          creates copies with createMateria()
```

| Class | Role |
|---|---|
| `AMateria` | Abstract base class with a type and a pure virtual `clone()` |
| `Ice` / `Cure` | Concrete materias. `use()` prints `* shoots an ice bolt at <name> *` or `* heals <name>'s wounds *` |
| `Character` | Up to 4 equipped materias. `unequip()` does not delete the materia, so it keeps track of dropped ones and frees them later, with no leaks |
| `MateriaSource` | Learns up to 4 template materias and returns `clone()`s of them |

```console
$ ./AMateria
* shoots an ice bolt at bob *
* heals bob's wounds *
```
