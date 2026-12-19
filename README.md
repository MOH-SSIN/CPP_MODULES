<div align="center">

# CPP Modules

**The ten C++ modules of the 42 curriculum, from classes and references to templates and the STL.**

![Language](https://img.shields.io/badge/language-C%2B%2B98-00599C?style=flat-square&logo=cplusplus&logoColor=white)
![School](https://img.shields.io/badge/42-1337-000000?style=flat-square)
![Modules](https://img.shields.io/badge/modules-10-blueviolet?style=flat-square)
![Exercises](https://img.shields.io/badge/exercises-38-4c1?style=flat-square)
![Flags](https://img.shields.io/badge/flags-Wall%20Wextra%20Werror%20std%3Dc%2B%2B98-orange?style=flat-square)

[Overview](#overview) ·
[Getting started](#getting-started) ·
[Modules](#modules) ·
[Examples](#examples) ·
[Notes](#personal-notes) ·
[Structure](#project-structure)

</div>

---

## Overview

This repository gathers my work on the **C++ modules 00 to 09**. Each module introduces a new part of the language through a short series of exercises, and each exercise is a small standalone program with its own `Makefile`.

Everything is written in **C++98** and compiled with `c++ -Wall -Wextra -Werror -std=c++98`.

```mermaid
flowchart LR
    A["00-02<br/>Classes, references,<br/>operators"] --> B["03-04<br/>Inheritance,<br/>polymorphism"]
    B --> C["05-06<br/>Exceptions,<br/>casts"]
    C --> D["07-09<br/>Templates,<br/>STL containers"]
```

---

## Getting started

Each exercise is built and run on its own:

```sh
git clone https://github.com/MOH-SSIN/CPP_MODULES.git
cd CPP_MODULES/CPP05/ex03
make
./Ex03
```

| Rule | Description |
| --- | --- |
| `make` | Builds the exercise |
| `make clean` | Removes the object files |
| `make fclean` | Removes the object files and the executable |
| `make re` | Rebuilds the exercise |

The name of the executable is defined in each `Makefile`. All 38 exercises build without warnings.

---

## Modules

| Module | Topic | Exercises |
| :---: | --- | --- |
| **CPP00** | Namespaces, classes, member functions, `iostream`, `static` | `megaphone`, `PhoneBook` (an address book with `ADD`, `SEARCH` and `EXIT`), `Account` |
| **CPP01** | Memory allocation, pointers and references to members, `switch`, file streams | `Zombie`, zombie horde, references and pointers to a string, `Weapon` with `HumanA` and `HumanB`, a `sed`-like file replacer, `Harl` and `Harl` filter |
| **CPP02** | Ad-hoc polymorphism, operator overloading, the Orthodox Canonical Form | A `Fixed` fixed-point number class, built up from the canonical form to arithmetic and comparison operators, then a `Point` and a `bsp` function that tests whether a point is inside a triangle |
| **CPP03** | Inheritance | `ClapTrap`, `ScavTrap`, `FragTrap` and `DiamondTrap` (diamond inheritance) |
| **CPP04** | Subtype polymorphism, abstract classes, interfaces | `Animal`, `Dog` and `Cat`, a `Brain` with deep copy, an abstract `Animal`, and the `AMateria`, `Ice`, `Cure`, `Character` and `MateriaSource` interfaces |
| **CPP05** | Exceptions, repetition and nested classes | `Bureaucrat`, `Form`, abstract `AForm` with three concrete forms, and an `Intern` that creates forms by name |
| **CPP06** | The four C++ casts | `ScalarConverter` (`static_cast`), serialization (`reinterpret_cast`), identifying a real type (`dynamic_cast`) |
| **CPP07** | Function and class templates | `swap`, `min` and `max`, `iter`, and a generic `Array<T>` |
| **CPP08** | Templated containers, iterators and algorithms | `easyfind`, the `Span` class, and `MutantStack`, an iterable `std::stack` |
| **CPP09** | The STL in practice | `BitcoinExchange`, a reverse Polish notation calculator `RPN`, and the Ford-Johnson sort in `PmergeMe` |

---

## Examples

### CPP06, `ScalarConverter`

Converts a literal to `char`, `int`, `float` and `double`, and reports the conversions that are impossible.

```sh
$ ./Ex00 42
char: '*'
int: 42
float: 42.0f
double: 42.0

$ ./Ex00 nan
char: impossible
int: impossible
float: nanf
double: nan

$ ./Ex00 2147483648
char: impossible
int: impossible
float: impossible
double: impossible
```

### CPP09, `RPN`

```sh
$ ./RPN "8 9 * 9 - 9 - 9 - 4 - 1 +"
42
$ ./RPN "7 7 * 7 -"
42
$ ./RPN "(1 + 1)"
Error: invalid token
```

### CPP09, `BitcoinExchange`

The program reads a file of `date | value` lines and prints the value in bitcoin multiplied by the exchange rate of the closest earlier date found in `data.csv`.

```sh
$ ./btc input.txt
Error: not a positive number.
Error: bad input => 2001-42-42
Error: too large a number.
2011-01-03 => 3 = 0.9
2011-01-03 => 2 = 0.6
2011-01-03 => 1 = 0.3
```

### CPP09, `PmergeMe`

```sh
$ ./PmergeMe 3 5 9 7 4
Before: 3 5 9 7 4
After: 3 4 5 7 9
Time to process a range of 5 elements with std::vector : 71 us
Time to process a range of 5 elements with std::deque : 21 us
```

The sort is done with two different containers, and the program prints the time taken by each one.

### CPP05, `Intern`

```sh
$ ./Ex03
Intern creates robotomy request
Mohcine Ez-zahi, bureaucrat grade 1
Mohcine Ez-zahi signed RobotomyRequestForm
* Brrrrrrr... drilling noises *
Robotomy failed on Bender.
Mohcine Ez-zahi executed RobotomyRequestForm
```

---

## Personal notes

The `INFO_STL/` folder contains my own study notes, written in French, on the standard template library:

| File | Content |
| --- | --- |
| `STL.log` | How `std::vector` is organized internally |
| `ITERATOR.LOG` | Iterator categories, such as random access |
| `INFO_SUPLI.log` | Iterator invalidation |

`CPP09/info_sup/` holds the extra files used to test module 09: a `data.csv` exchange-rate table, a sample `input.txt` for `btc`, and a test script for `RPN`.

---

## Project structure

```
CPP_MODULES/
├── CPP00/ ex00 ex01 ex02
├── CPP01/ ex00 ... ex06
├── CPP02/ ex00 ... ex03
├── CPP03/ ex00 ... ex03
├── CPP04/ ex00 ... ex03
├── CPP05/ ex00 ... ex03
├── CPP06/ ex00 ex01 ex02
├── CPP07/ ex00 ex01 ex02
├── CPP08/ ex00 ex01 ex02
├── CPP09/ ex00 ex01 ex02, info_sup/
└── INFO_STL/             Study notes on the STL
```

Each `exNN` folder contains the sources, the headers and a `Makefile`.

---

<div align="center">

Made by [**MOH-SSIN**](https://github.com/MOH-SSIN) · 1337 / 42 Network

</div>
