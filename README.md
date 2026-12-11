# 42 C++ Modules

This repository contains solutions for the 42 C++ modules 00 through 09. The projects progress from C++98 basics and object-oriented programming to templates, containers, exceptions, casts, and small algorithmic applications.

## Project overview

| Module | Main topics |
| --- | --- |
| CPP_00 | Classes, member functions, streams, and encapsulation |
| CPP_01 | Memory allocation, references, pointers to members, and file I/O |
| CPP_02 | Fixed-point numbers, canonical form, and operator overloading |
| CPP_03 | Inheritance and derived classes |
| CPP_04 | Virtual functions, abstract classes, interfaces, and polymorphism |
| CPP_05 | Exceptions, bureaucratic forms, and polymorphic form execution |
| CPP_06 | Scalar conversion, serialization, and runtime type identification |
| CPP_07 | Function templates, template iterators, and template arrays |
| CPP_08 | STL containers, algorithms, and container adapters |
| CPP_09 | Bitcoin exchange, reverse Polish notation, and merge-insert sorting |

## Module 00: Namespaces, classes, member functions, stdio streams, initialization lists
*(Located in the `CPP_00` folder)*

This module serves as an introduction to the basic syntax and core OOP concepts of C++. 

### Exercises
* **ex00 - Megaphone**: A simple program that converts input strings to uppercase, acting as an introduction to standard I/O streams (`std::cout`) and basic string manipulation.
* **ex01 - My Awesome PhoneBook**: A lightweight CLI application to manage a phonebook of up to 8 contacts.
  * Features an interactive REPL prompt accepting `ADD`, `SEARCH`, and `EXIT` commands.
  * Demonstrates class encapsulation utilizing `Phonebook` and `Contact` classes.
  * Highlights formatted string output using `<iomanip>` (`std::setw`) and handling standard input.

## Module 01: Memory allocation, pointers to members, references, switch statement
*(Located in the `CPP_01` folder)*

This module dives deeper into C++ memory management and language-specific features that distinguish it from C.

### Key Concepts Covered
* **Memory Management:** Dynamic memory allocation using `new` and `delete` (arrays and single objects).
* **Pointers vs. References:** Understanding the differences, syntax, and appropriate use cases for references and pointers.
* **File I/O:** Reading from and writing to files using `std::ifstream` and `std::ofstream`.
* **Pointers to Members:** Using pointers to access member functions of a class.
* **Control Structures:** Proper utilization of the `switch` statement.

## Module 02: Ad-hoc polymorphism, operator overloading and Orthodox Canonical class form
*(Located in the `CPP_02` folder)*

This module introduces the Orthodox Canonical Class Form and operator overloading, using the iterative implementation of a Fixed-Point number class.

### Key Concepts Covered
* **Orthodox Canonical Form:** Ensuring classes have a default constructor, copy constructor, copy assignment operator, and destructor.
* **Operator Overloading:** Customizing the behavior of C++ operators (e.g., `=`, `<<`, arithmetic, and comparison operators) for user-defined types.
* **Fixed-Point Numbers:** Implementing a numeric type that balances the precision of floating-point numbers with the performance of integers.

### Exercises
* **ex00 - My First Class in Orthodox Canonical Form:** Creates the base `Fixed` class, implementing the required Orthodox Canonical form and basic raw bit manipulation (getters/setters).
* **ex01 - Towards a more useful fixed-point number class:** Expands the `Fixed` class to support construction from `int` and `float`, conversion back to `int` and `float`, and stream insertion (`<<`) operator overloading.
* **ex02 - Now we're talking:** Fully flesh out the `Fixed` class by adding comparison operators (`>`, `<`, `>=`, `<=`, `==`, `!=`), arithmetic operations (`*`, `/`), pre-increment and post-increment operators (`++`), and static `max` evaluation functions.

## Module 03: Inheritance
*(Located in the `CPP_03` folder)*

This module introduces class inheritance in C++, demonstrating how derived classes inherit from base classes, function overriding, and constructor/destructor execution order.

### Key Concepts Covered
* **Inheritance (`public` / `protected` / `private`):** Extending class functionality while maintaining proper access encapsulation.
* **Constructor & Destructor Chaining:** Understanding the specific order in which base and derived class constructors and destructors are called.
* **Function Overriding:** Modifying base class behaviors in derived classes.

### Exercises
* **ex00 - Aaaaand... OPEN!**: Creates the base `ClapTrap` class with fundamental combat stats (hit points, energy, attack damage) and actions (`attack`, `takeDamage`, `beRepaired`).
* **ex01 - Serena, my love!**: Creates a derived `ScavTrap` class that inherits from `ClapTrap`, modifies the base stats, overrides the `attack` method, and introduces a unique `guardGate` function.
* **ex02 - Repetitive work**: Creates another derived `FragTrap` class with its own specific stats and a special `highFiveGuys` capacity.

## Module 04: Subtype polymorphism, abstract classes, interfaces
*(Located in the `CPP_04` folder)*

This module covers runtime polymorphism, abstract classes, deep copies, and interfaces.

* **Subtype polymorphism:** Uses virtual functions so base-class pointers call derived-class behavior.
* **Abstract classes:** Defines interfaces with pure virtual functions that derived classes must implement.
* **Memory ownership:** Practices shallow and deep copies for classes that manage dynamically allocated resources.

## Module 05: Repetition and exceptions
*(Located in the `CPP_05` folder)*

This module introduces exceptions and applies object-oriented design to a bureaucratic system.

* **ex00 - Bureaucrat**: Implements a `Bureaucrat` with grade limits and custom exceptions.
* **ex01 - Form up**: Adds a `Form` class that bureaucrats can sign.
* **ex02 - No, you need form 28B**: Uses abstract forms and polymorphism for several executable form types.
* **ex03 - At least this beats coffee-making**: Implements an `Intern` that creates form objects by name.

## Module 06: C++ casts
*(Located in the `CPP_06` folder)*

This module covers explicit conversions and runtime type identification.

* **ex00 - Conversion of scalar types**: Detects a scalar literal and converts it to `char`, `int`, `float`, and `double`.
* **ex01 - Serialization**: Converts pointers and objects to an integer representation and restores them safely.
* **ex02 - Identify real type**: Identifies an unknown polymorphic object as `A`, `B`, or `C` using `dynamic_cast`.

## Module 07: C++ templates
*(Located in the `CPP_07` folder)*

This module introduces generic programming with function and class templates.

* **ex00 - Start with a few functions**: Implements generic `swap`, `min`, and `max` functions.
* **ex01 - Iter**: Applies a function template to every element in an array.
* **ex02 - Array**: Implements a generic array class with bounds checking and copy semantics.

## Module 08: Templated containers, iterators, algorithms
*(Located in the `CPP_08` folder)*

This module practices the C++ Standard Library containers and algorithms.

* **ex00 - Easy find**: Searches a container for the first matching value using templates.
* **ex01 - Span**: Stores integers and calculates shortest and longest spans.
* **ex02 - Mutated abomination**: Extends `std::stack` to make it iterable like a container.

## Module 09: CPP exercises
*(Located in the `CPP_09` folder)*

This module combines STL containers with practical parsing and sorting applications.

* **ex00 - Bitcoin Exchange**: Reads an exchange-rate database and evaluates dated Bitcoin values from an input file.
* **ex01 - Reverse Polish Notation**: Calculates expressions written in reverse Polish notation.
* **ex02 - PmergeMe**: Implements merge-insert sorting and compares execution with `std::vector` and `std::list` containers.

---

## Compilation and Execution

Each exercise is self-contained with its own `Makefile`. To compile an exercise, navigate to its directory and run `make`. All programs are compiled using `g++` with `-Wall -Wextra -Werror -std=c++98` flags.

### Example: Running ex00 (Megaphone)
```bash
cd CPP_00/ex00
make
./megaphone "shhhhh... I think the students are asleep..."
# Output: SHHHHH... I THINK THE STUDENTS ARE ASLEEP...
```

### Example: Running ex02 (Fixed3.0)
```bash
cd CPP_02/ex02
make
./Fixed3.0
```

### Example: Running ex02 (FragTrap)
```bash
cd CPP_03/ex02
make
./FragTrap
```

### Example: Running Module 04 (Polymorphism)
```bash
cd CPP_04/ex00
make
./Polymorphism  # (Or the specific executable name defined in the ex00 Makefile)
# Demonstrates virtual function resolution (e.g., Animal, Dog, Cat sounds).
```

### Example: Running Scalar Conversion
```bash
cd CPP_06/ex00
make
./convert 42
```

### Example: Running Reverse Polish Notation
```bash
cd CPP_09/ex01
make
./rpn "8 9 * 9 - 9 - 9 - 4 - 1 +"
```

### Cleaning Up
To clean up object files (`.o`), run:
```bash
make clean
```

To remove both object files and the compiled executable, run:
```bash
make fclean
```

To recompile the entire project from scratch, run:
```bash
make re
```