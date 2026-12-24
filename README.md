# 🚀 Learning C++

A day-by-day record of my journey learning **C++** from scratch. Every folder holds small, focused programs that I wrote while practising a new concept, from printing output to functions, arrays, strings and classes.

> Started as a first-year B.Tech CSE student at **JUET Guna**. Learning in public, one program at a time.

![Language](https://img.shields.io/badge/language-C%2B%2B-00599C?logo=cplusplus&logoColor=white)
![Status](https://img.shields.io/badge/status-learning-brightgreen)
![Programs](https://img.shields.io/badge/programs-48-blue)

---

## 📚 Table of Contents

- [What's Inside](#-whats-inside)
- [Topics Covered](#-topics-covered)
- [Getting Started](#-getting-started)
- [Sample Program](#-sample-program)
- [Roadmap](#-roadmap)
- [About Me](#-about-me)

---

## 📂 What's Inside

```
learning-cpp/
├── basic/
│   ├── day_1/            # Output, input, basic arithmetic
│   ├── day_2/            # getline, all arithmetic operators
│   └── day_3/            # if / else if, for loop, while loop
├── function/
│   ├── day 4/            # Functions, default arguments, pass by reference
│   └── day 5/            # Function overloading, inline functions
├── Array/                # 1D arrays: input, sum, max and min
│   └── 2d_array/         # 2D arrays and nested loops
├── revision/             # Function revision tasks
│   └── practice/
│       ├── condtitonal_statements/  # Calculator, leap year, quadratic roots and more
│       └── looping/                 # Factorial, sum of n numbers, table
├── string/               # length, concatenation, indexing, getline
└── class_and_ojects/     # Classes, access specifiers, constructors
```

---

## 🧠 Topics Covered

| Module | Concepts |
|--------|----------|
| **Basics** | `cout`, `cin`, variables, arithmetic operators (`+ - * / %`), `string` and `getline()` |
| **Control Flow** | `if` / `else if` / `else`, `switch`, grading logic, `for` loop, `while` loop |
| **Functions** | Function declaration and definition, return values, default arguments, pass by reference (`&`), `const` references |
| **Function Features** | Function overloading, `inline` functions |
| **Arrays** | 1D arrays, user input into arrays, finding sum / max / min, 2D arrays with nested loops |
| **Strings** | `length()`, concatenation, character indexing, `getline()`, `toupper()` |
| **Recursion** | Factorial |
| **OOP Basics** | Classes, objects, `private` / `public`, member functions outside the class, default and parameterized constructors |
| **Revision** | Practice problems combining all the concepts above |

---

## ⚙️ Getting Started

### Prerequisites

You need a C++ compiler such as **g++** (GCC), **clang++**, or MinGW on Windows.

```bash
g++ --version
```

### Clone the repository

```bash
git clone https://github.com/kaustuv298/learning-cpp.git
cd learning-cpp
```

### Compile and run any program

```bash
# Example: run the "sum of 5 numbers" array program
g++ Array/task_1.c++ -o task_1
./task_1
```

On Windows (PowerShell / CMD):

```bash
g++ Array/task_1.c++ -o task_1.exe
task_1.exe
```

> 💡 Folder names like `day 4` contain a space, so wrap the path in quotes:
> `g++ "function/day 4/add_fn.c++" -o add_fn`

---

## 🧪 Sample Program

**Function overloading**: `function/day 5/fn_overloading.c++`

```cpp
#include<iostream>
using namespace std;

int area(int length, int breadth)
{
    return length * breadth;      // rectangle
}

int area(int side)
{
    return side * side;           // square
}
```

The same function name `area()` works for both shapes. The compiler picks the right version based on the arguments.

---

## 🗺️ Roadmap

- [x] Basics: input, output, operators
- [x] Conditions and loops
- [x] Functions, overloading, inline
- [x] Arrays (1D and 2D)
- [x] String basics
- [ ] Strings in depth
- [ ] Pointers
- [ ] Structures
- [x] Classes, objects and constructors
- [ ] Inheritance and Polymorphism
- [ ] File handling
- [ ] STL (vectors, maps, sets)
- [ ] DSA practice in C++

---

## 👨‍💻 About Me

**Kaustuv Saxena**
B.Tech CSE (2026–2030), Jaypee University of Engineering and Technology (JUET), Guna

- GitHub: [@kaustuv298](https://github.com/kaustuv298)

---

## 🤝 Feedback

Found a bug or have a suggestion to improve my code? Feel free to open an issue. Since I'm still learning, all feedback is welcome!

⭐ If this repo helps you in your own C++ journey, consider giving it a star.
