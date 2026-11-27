<h1 align="center">📚 AEDS_01</h1>

<p align="center">
  <i>Algorithms and Data Structures I — exercise list solutions</i>
</p>

<p align="center">
  <a href="README.md">🇧🇷 Português</a>
  &nbsp;·&nbsp;
  <b>🇺🇸 English</b>
</p>

<p align="center">
  <img src="https://img.shields.io/badge/Language-C-00599C?style=for-the-badge&logo=c&logoColor=white" alt="C"/>
  <img src="https://img.shields.io/badge/Language-C++-00599C?style=for-the-badge&logo=cplusplus&logoColor=white" alt="C++"/>
  <img src="https://img.shields.io/badge/Compiler-GCC-FF6F00?style=for-the-badge&logo=gnu&logoColor=white" alt="GCC"/>
  <img src="https://img.shields.io/badge/Status-In%20progress-2ECC71?style=for-the-badge" alt="Status"/>
</p>

---

## 🎯 About this repository

This repository gathers my solutions to the exercise lists from the **Algorithms and Data Structures I (AEDS 1)** course.

Each file corresponds to a complete list, with every exercise solved in a single `main` (or split into functions, depending on the list). The goal is to track my progress throughout the semester and keep the code as a study reference.

---

## 📂 Project structure

```
AEDS_01/
├── Lista_01.c          ├── Lista_Extra_01.c
├── Lista_03.c          ├── Lista_Extra_03.c
├── Lista_04.c          ├── Lista_Extra_04.c
├── Lista_05.c          ├── Lista_Extra_05.c
├── Lista_06.c          ├── Lista_Extra_06.c
├── Lista_07.c          └── README.md
├── Lista_08.c
├── Lista_09.c
├── Lista_10.c
├── Lista_11.cpp
└── Lista_12.cpp
```

---

## 📋 Lists

### Main lists

| # | File | Language | Topic |
|:-:|:-----|:--------:|:------|
| 01 | [`Lista_01.c`](Lista_01.c) | C | — |
| 03 | [`Lista_03.c`](Lista_03.c) | C | — |
| 04 | [`Lista_04.c`](Lista_04.c) | C | — |
| 05 | [`Lista_05.c`](Lista_05.c) | C | — |
| 06 | [`Lista_06.c`](Lista_06.c) | C | — |
| 07 | [`Lista_07.c`](Lista_07.c) | C | — |
| 08 | [`Lista_08.c`](Lista_08.c) | C | — |
| 09 | [`Lista_09.c`](Lista_09.c) | C | — |
| 10 | [`Lista_10.c`](Lista_10.c) | C | — |
| 11 | [`Lista_11.cpp`](Lista_11.cpp) | C++ | — |
| 12 | [`Lista_12.cpp`](Lista_12.cpp) | C++ | — |

### Extra lists

| # | File | Language | Topic |
|:-:|:-----|:--------:|:------|
| 01 | [`Lista_Extra_01.c`](Lista_Extra_01.c) | C | — |
| 03 | [`Lista_Extra_03.c`](Lista_Extra_03.c) | C | — |
| 04 | [`Lista_Extra_04.c`](Lista_Extra_04.c) | C | — |
| 05 | [`Lista_Extra_05.c`](Lista_Extra_05.c) | C | — |
| 06 | [`Lista_Extra_06.c`](Lista_Extra_06.c) | C | — |

---

## ⚙️ Build and run

### C files

```bash
gcc Lista_01.c -o lista01
./lista01
```

### C++ files

```bash
g++ Lista_11.cpp -o lista11
./lista11
```

> 💡 **Tip:** always compile with warnings enabled to catch silly mistakes before running:
> ```bash
> gcc -Wall -Wextra -std=c99 Lista_01.c -o lista01 -lm
> ```
> The `-lm` flag is required whenever the program uses `<math.h>` functions (such as `sqrt`, `pow`, `sin`).

### On Windows (MinGW)

```bash
gcc Lista_01.c -o lista01.exe
lista01.exe
```

---

## 🧰 Requirements

- **GCC / G++** installed (or any compatible C/C++ compiler)
- A terminal of your choice
- Optional: VS Code with Microsoft's **C/C++** extension

---

## 🗂️ Conventions

- Code written in **Portuguese** (variable names and comments), following the course standard
- Terminal-based input and output using `scanf` / `printf`
- Every file is self-contained: there are no dependencies between lists
