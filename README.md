# Stack Application using C++ Templates

A console-based stack implementation in C++ using templates,
supporting five data types with input validation and state persistence.

---

## Table of Contents
- [Overview](#overview)
- [Features](#features)
- [Concepts Used](#concepts-used)
- [Project Structure](#project-structure)
- [How It Works](#how-it-works)
- [Compile & Run](#compile--run)
- [Sample Output](#sample-output)
- [Connect](#connect)

---

## Overview
This project implements a generic stack using C++ templates.
The user selects a data type from the main menu, performs stack
operations, and can return to choose a different type — with the
option to continue the old stack or reset it with a new one.

---

## Features
- Generic stack supporting int, char, float, double, and string
- Stack overflow and underflow detection
- Wrong input handling — 3 consecutive wrong entries exits the program
- Per-type state persistence across main menu re-entries
- Option to continue old stack or reset on re-entry of same type

---

## Concepts Used
- C++ Templates
- Object-Oriented Programming (Class, Constructor)
- Fixed-size array-based stack
- Input validation using `cin.fail()`
- Modular design with template functions

---

## Project Structure
```
stackcpp/
├── stack_application.cpp    # Main source file
└── README.md
```

---

## How It Works

### Template Stack Class
- A single `Stack<Type>` class handles all data types
- `TOP` is a regular `int` member variable initialized to `-1`
- `MAX_SIZE` is set to 5

### Operations
| Operation | Description |
|-----------|-------------|
| Push | Adds element to top, checks overflow |
| Pop  | Removes top element, checks underflow |
| Display | Prints all elements top to bottom |
| Reset | Clears stack when user chooses new stack |

### Wrong Option Handling
| Wrong Count | Response |
|-------------|----------|
| 1 | Warning message |
| 2 | Last chance message |
| 3 | Program exits |

---

## Compile & Run

```bash
g++ stack_application.cpp -o stack_app
./stack_app
```

---

## Sample Output

```
-------------------------
|   STACK APPLICATION   |
_________________________
  1. int
  2. char
  3. float
  4. double
  5. string
  6. exit
  Enter option: 1

  *** int stack application ready to use ***

  ──── Sub Menu ────
  1. Push
  2. Pop
  3. Display Stack
  4. Main Menu
  Enter option: 1
Enter element to push: 10
Element pushed successfully.
```

---

## Connect
- **LinkedIn:** [Uday Kiran](https://www.linkedin.com/in/udaykiran1807)
- **GitHub:** [udayer45-cloud](https://github.com/udayer45-cloud)
