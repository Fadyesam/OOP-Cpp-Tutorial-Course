# OOP with C++ — Tutorial Course Examples

[![Build all examples](https://github.com/Fadyesam/OOP-Cpp-Tutorial-Course/actions/workflows/build.yml/badge.svg)](https://github.com/Fadyesam/OOP-Cpp-Tutorial-Course/actions/workflows/build.yml)
![Language](https://img.shields.io/badge/language-C%2B%2B17-00599C?logo=c%2B%2B&logoColor=white)
![Level](https://img.shields.io/badge/level-beginner-brightgreen)

A hands-on collection of small, self-contained C++ programs that teach **Object-Oriented Programming (OOP)** step by step. It accompanies the sections of a second-year *Programming Language II* course at the Faculty of Computers. Every example compiles on its own, is commented in short, simple language, and states its expected output so students can check their understanding.

> Comments inside the source files are written in **Arabic** (UTF-8), while all code, identifiers and technical terms are in English.

---

## Table of Contents

- [Course Content](#course-content)
- [Prerequisites](#prerequisites)
- [Getting Started](#getting-started)
- [Building and Running](#building-and-running)
- [Repository Structure](#repository-structure)
- [How to Study with This Repository](#how-to-study-with-this-repository)
- [Notes](#notes)
- [Contributing](#contributing)
- [Author](#author)

---

## Course Content

| Section | Topic | Key Concepts |
|---|---|---|
| [`section_1`](section_1) | Classes & Objects | `class`, attributes, methods, `public` / `private` |
| [`section_3`](section_3) | Encapsulation & Class Organization | getters / setters, `const`, scope operator `::`, `inline`, splitting `.h` / `.cpp`, quiz-style exercises (MCQ, True/False, Complete, Matching) |
| [`section_4`](section_4) | Constructors & Destructors | default, parameterized and copy constructors, destruction order, `new` / `delete` |
| [`section_5`](section_5) | Inheritance | `public` / `protected` / `private` inheritance, the five inheritance types, construction and destruction order |
| [`section_6`](section_6) | Inheritance (continued) | multiple inheritance, ambiguity, the Diamond problem, `virtual` inheritance |
| [`section_7`](section_7) | Polymorphism | function overloading, overriding, `virtual` functions, virtual destructors, abstract classes, default-argument pitfalls |
| [`section_8`](section_8) | Operator Overloading | member vs `friend` operators, unary / binary operators, pre- vs post-increment, `<<` / `>>`, `[]`, `explicit` constructors |

> More sections will be added as the course progresses. Section numbers match the course sections, so some numbers may be absent from the repository.

Each section folder has its own `README.md` describing every example in one line.

---

## Prerequisites

- A C++ compiler with **C++17** support:
  - **Windows:** MinGW-w64 / MSYS2
  - **Linux:** `build-essential` (g++)
  - **macOS:** Xcode Command Line Tools
- *Optional:* **VS Code** with the *C/C++* extension, and **CMake** (3.10 or newer) for building sections 4 to 8 in one step.

Verify that your compiler is ready:

```bash
g++ --version
```

---

## Getting Started

```bash
git clone https://github.com/Fadyesam/OOP-Cpp-Tutorial-Course.git
cd OOP-Cpp-Tutorial-Course
```

---

## Building and Running

### 1. Single file (most examples)

```bash
g++ -std=c++17 -Wall -Wextra section_1/class.cpp -o class_demo
./class_demo            # on Windows: class_demo.exe
```

### 2. Multi-file project

Compile all `.cpp` files of the project together, for example `section_3/Circle_Project`:

```bash
cd section_3/Circle_Project
g++ -std=c++17 main.cpp Circle.cpp -o circle_app
./circle_app
```

### 3. VS Code

Open a file and press `Ctrl+Shift+B` (the task is preconfigured in `.vscode/tasks.json`), then run the generated executable from the terminal. This task compiles **one file** only; use option 2 for multi-file projects.

### 4. CMake (sections 4 to 8)

Every file in `src/` becomes its own executable:

```bash
cd section_4
cmake -S . -B build
cmake --build build
```

### 5. Build and run everything

```bash
bash scripts/build_all.sh
```

The script compiles every example (with `-Wall -Wextra`), runs it once and reports `ok` or `FAIL` for each. The same script runs automatically on every push and pull request through GitHub Actions.

---

## Repository Structure

```text
.
├── section_1/              # Classes & Objects
├── section_3/              # Encapsulation, const, header/implementation split
│   ├── Circle_Project/     # Multi-file project (Circle.h / Circle.cpp / main.cpp)
│   └── Examples/           # Quiz-style exercises, one folder per question
├── section_4/              # Constructors & Destructors   (+ CMakeLists.txt)
├── section_5/              # Inheritance                  (+ CMakeLists.txt)
├── section_6/              # Inheritance (continued)      (+ CMakeLists.txt)
├── section_7/              # Polymorphism                 (+ CMakeLists.txt)
├── section_8/              # Operator Overloading         (+ CMakeLists.txt)
├── scripts/
│   └── build_all.sh        # Build and run every example
└── .github/workflows/
    └── build.yml           # Continuous integration
```

---

## How to Study with This Repository

1. **Read first, run later.** Read the code and write down the output you expect.
2. **Run it** and compare the result with your prediction and with the expected output in the comments.
3. **Uncomment the error lines.** Lines marked `ERROR` (or `خطأ`) are commented out on purpose; remove the `//` to see the compiler message yourself.
4. **Experiment.** Change values, remove `virtual`, switch the inheritance type, and observe what changes.

---

## Notes

- **Encoding:** all files are UTF-8 and contain Arabic comments. If they look garbled, set your editor's encoding to UTF-8. With Visual Studio (MSVC) add the `/utf-8` flag (already included in the CMake files here).
- **Intentional warnings:** a few examples (such as `hard4_multiple_ctor_order.cpp` and `hard5_vexing_parse.cpp`) produce compiler warnings on purpose, because they demonstrate that exact pitfall.
- **Intentional memory leak:** `section_4/src/hard4_new_delete.cpp` leaks memory deliberately to illustrate the problem.

---

## Contributing

Found a mistake in the code or in a comment? Please [open an issue](https://github.com/Fadyesam/OOP-Cpp-Tutorial-Course/issues) and include the **file name** and **line number**. Pull requests are welcome; please run `bash scripts/build_all.sh` before submitting.

---

## Author

**Eng. Fady Esam** — Teaching Assistant, Faculty of Computers.
