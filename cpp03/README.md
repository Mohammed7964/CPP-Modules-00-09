# CPP03: Inheritance

**Topics:** inheritance · `protected` · constructor and destructor order · overriding · multiple inheritance · `virtual` inheritance

[← Back to all modules](../README.md)

---

## 🌳 Class hierarchy

```
              ClapTrap
             ▲        ▲
   virtual   │        │   virtual
             │        │
        ScavTrap    FragTrap
             ▲        ▲
             └───┬────┘
            DiamondTrap
```

| Class | Hit points | Energy points | Attack damage | Special ability |
|---|:---:|:---:|:---:|---|
| `ClapTrap` | 10 | 10 | 0 | — |
| `ScavTrap` | 100 | 50 | 20 | `guardGate()` |
| `FragTrap` | 100 | 100 | 30 | `highFivesGuys()` |
| `DiamondTrap` | 100 *(Frag)* | 50 *(Scav)* | 30 *(Frag)* | `whoAmI()` |

Every robot can `attack()`, `takeDamage()` and `beRepaired()`. Attacking and repairing each cost 1 energy point, and a robot with no hit points or no energy points can do neither.

---

## ex00: Aaaaand... OPEN!

The base class `ClapTrap`, in Orthodox Canonical Form.

## ex01: Serena, my love!

`ScavTrap` inherits from `ClapTrap`, has its own stats, and overrides `attack()`. The constructors and destructors show the order they run in:

```
construction:  ClapTrap → ScavTrap
destruction:   ScavTrap → ClapTrap
```

## ex02: Repetitive work

`FragTrap` is a second child of `ClapTrap`.

## ex03: Now it's weird!

`DiamondTrap` inherits from **both** `ScavTrap` and `FragTrap`: the **diamond problem**.

- Without `virtual` inheritance, a `DiamondTrap` would contain **two** `ClapTrap` parts. `ScavTrap` and `FragTrap` both use `virtual public ClapTrap`, so there is only one.
- `DiamondTrap` has its own `name`, and sets `ClapTrap::name` to `<name>_clap_name`. `whoAmI()` prints both names.
- It takes its stats from both parents, as the table above shows, and uses `ScavTrap`'s `attack()`.
