# 🧩 C++ Problem-Solving Repository

> A comprehensive collection of **51 C++ programs** covering core problem-solving algorithms, data structures, and programming fundamentals — built as part of a university course project.

---

## 📖 Table of Contents

- [About the Project](#about-the-project)
- [Problem Categories](#problem-categories)
- [Technology Stack](#technology-stack)
- [Project Structure](#project-structure)
- [How to Compile & Run](#how-to-compile--run)
- [Learning Outcomes](#learning-outcomes)
- [Author](#author)
- [License](#license)

---

## About the Project

This repository contains solutions to 51 carefully selected programming problems implemented in **C++**. The problems span a variety of algorithmic topics — from matrix mathematics to string processing, file-based data management, and recursive algorithms.

Whether you're a student looking to learn, a developer brushing up on fundamentals, or an interviewer seeking reference implementations, this collection is designed to be readable, well-structured, and approachable.

---

## Problem Categories

### 🔢 Matrix Operations (Problems 1–20)
Problems focused on 2D arrays, matrix math, and structural pattern detection.

| # | Problem |
|---|---------|
| 1 | Random Matrix 3×3 |
| 2 | Sum Each Row in Matrix |
| 3 | Sum Each Row in Matrix into Array |
| 4 | Sum Each Column in Matrix |
| 5 | Sum Each Column in Matrix into Array |
| 6 | 3×3 Ordered Matrix |
| 7 | Transpose Matrix |
| 8 | Multiply Two Matrices |
| 9 | Print Middle Row and Column of Matrix |
| 10 | Sum of Matrix |
| 11 | Check Matrices Equality |
| 12 | Check Typical Matrices |
| 13 | Check Identity Matrix |
| 14 | Check Scalar Matrix |
| 15 | Count Number in Matrix |
| 16 | Check Sparse Matrix |
| 17 | Number Exists in Matrix |
| 18 | Intersected Numbers in Matrices |
| 19 | Min / Max Number in Matrix |
| 20 | Palindrome Matrix |

---

### 🔁 Recursive Algorithms (Problems 21–22)
Classic sequences solved iteratively and recursively, side by side.

| # | Problem |
|---|---------|
| 21 | Fibonacci Series |
| 22 | Fibonacci Series with Recursion |

---

### 📝 String Manipulation (Problems 23–44)
Problems covering text processing, case handling, parsing, and transformation.

| # | Problem |
|---|---------|
| 23 | Print First Letter of Each Word |
| 24 | Upper First Letter of Each Word |
| 25 | Lower First Letter of Each Word |
| 26 | Upper / Lower All Letters of a String |
| 27 | Invert Character Case |
| 28 | Invert All Letters Case |
| 29 | Count Small / Capital Letters |
| 30 | Count Letters |
| 31 | Count Letters (Match Case) |
| 32 | Is Vowel? |
| 33 | Count Vowels |
| 34 | Print All Vowels in String |
| 35 | Print Each Word in String |
| 36 | Count Each Word in String |
| 37 | Split String |
| 38 | TrimLeft, TrimRight, Trim |
| 39 | Join String |
| 40 | Join String (Overloading) |
| 41 | Reverse Words |
| 42 | Replace Words |
| 43 | Replace Words (Custom) |
| 44 | Remove Punctuations |

---

### 🗂️ File Handling & Client Database (Problems 45–51)
Programs that demonstrate record serialization and persistent client data management using files.

| # | Problem |
|---|---------|
| 45 | Convert Record to Line |
| 46 | Convert Line Data to Record |
| 47 | Add Clients to File |
| 48 | Show All Clients |
| 49 | Find Client by Account Number |
| 50 | Delete Client by Account Number |
| 51 | Update Client by Account Number |

---

## Technology Stack

| Technology | Details |
|------------|---------|
| Language | C++ (C++17) |
| Compiler | GCC / G++ / MSVC |
| Standard Library | `<iostream>`, `<fstream>`, `<string>`, `<vector>`, `<algorithm>` |
| IDE | Visual Studio Code / Visual Studio / Code::Blocks |

---

## Project Structure

```
cpp-problem-solving/
│
├── matrix/                    # Problems 01–20: Matrix operations
│   ├── 01_random_matrix.cpp
│   ├── 02_sum_each_row.cpp
│   └── ...
│
├── recursion/                 # Problems 21–22: Fibonacci (iterative & recursive)
│   ├── 21_fibonacci.cpp
│   ├── 22_fibonacci_recursive.cpp
│
├── strings/                   # Problems 23–44: String manipulation
│   ├── 23_first_letter_each_word.cpp
│   ├── 24_upper_first_letter.cpp
│   └── ...
│
├── file_handling/             # Problems 45–51: File I/O & client database
│   ├── 45_record_to_line.cpp
│   ├── 46_line_to_record.cpp
│   └── ...
│
└── README.md
```

---

## How to Compile & Run

### Prerequisites

Make sure you have a C++ compiler installed:
- **Linux/macOS**: GCC (`g++`)
- **Windows**: MinGW, MSVC, or WSL

### Compile a Single File

```bash
g++ -std=c++17 -o program matrix/01_random_matrix.cpp
./program
```

### On Windows

```bash
g++ -std=c++17 -o program.exe matrix/01_random_matrix.cpp
program.exe
```

### Compile All Files in a Folder (Linux/macOS)

```bash
for f in matrix/*.cpp; do
  g++ -std=c++17 -o "${f%.cpp}" "$f"
done
```

---

## Learning Outcomes

By exploring this repository, you will:

- Master **2D array manipulation** — row/column sums, ordering, transposition, and matrix multiplication
- Understand **matrix pattern recognition** — identity, scalar, sparse, palindrome, and typical matrices
- Apply **recursion** by comparing iterative vs. recursive Fibonacci implementations side by side
- Build deep **string processing** skills — case handling, vowel detection, word operations, trimming, splitting, joining, and replacing
- Learn **record serialization** — converting structs to file lines and back
- Use **C++ file streams** (`fstream`) to build a working client database with add, search, delete, and update operations
- Develop clean, modular **C++ coding habits** through consistent problem-solving practice

---

## Author

**Omar Amir**
- 🌐 GitHub: [@OmarAmir27](https://github.com/OmarAmir27)
- 💼 LinkedIn: [linkedin.com/in/omar-amir](https://www.linkedin.com/in/omar-amir)
- 📧 Email: [OmarAmir278@hotmail.com](OmarAmir278@hotmail.com)

---

## License

This project is licensed under the **MIT License** — feel free to use, modify, and distribute the code with attribution.

```
MIT License

Copyright (c) 2025 Omar Amir

Permission is hereby granted, free of charge, to any person obtaining a copy
of this software and associated documentation files (the "Software"), to deal
in the Software without restriction, including without limitation the rights
to use, copy, modify, merge, publish, distribute, sublicense, and/or sell
copies of the Software, and to permit persons to whom the Software is
furnished to do so, subject to the following conditions:

The above copyright notice and this permission notice shall be included in all
copies or substantial portions of the Software.
```

---

> ⭐ **If this repository helped you, please consider giving it a star!**
> It helps others discover the project and motivates continued development.