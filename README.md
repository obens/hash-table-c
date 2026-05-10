# Hash Table in C — Separate Chaining Implementation

![C](https://img.shields.io/badge/language-C-blue)
![GCC](https://img.shields.io/badge/compiler-GCC-green)
![Linux](https://img.shields.io/badge/platform-Linux-black)
![Data Structures](https://img.shields.io/badge/topic-Data%20Structures-orange)
![Algorithms](https://img.shields.io/badge/topic-Algorithms-red)

Efficient **Hash Table implementation in C** using **Separate Chaining with Linked Lists** for collision handling.

This project demonstrates low-level programming concepts frequently used in:
- Backend Engineering
- Systems Programming
- Runtime Systems
- Database Internals
- Operating Systems
- Distributed Systems

---

# Features

- Hash Table implementation from scratch
- Collision handling using linked lists
- Dynamic memory allocation
- Duplicate value validation
- File input support
- Memory cleanup (`free`)
- Linux/GCC compatible
- Modular and scalable logic

---

# Technologies

- C Programming Language
- GCC Compiler
- Linux
- Dynamic Memory Allocation
- Linked Lists
- Hashing Algorithms

---

# Project Structure

```bash
hash-table-c/
├── hashing.c
├── casos_de_teste.txt
├── README.md
├── Makefile
├── .gitignore
└── screenshots/
```

---

# Hash Function

The hash function maps keys into table positions using the modulo operator.

:contentReference[oaicite:0]{index=0}

Example:

| Key | Position |
|---|---|
| 23 | 0 |
| 46 | 0 |
| 69 | 0 |

This creates collisions that are resolved using linked lists.

---

# Collision Resolution

This project uses:

## Separate Chaining

Each bucket stores a linked list of elements.

Example:

```text
HASH[0] -> 23 -> 46 -> 69 -> NULL
```

This approach allows multiple values to coexist in the same hash position efficiently.

---

# Example Input

## casos_de_teste.txt

```txt
23;46;69;92;115
```

---

# Example Output

```text
-> Inserido HASH[0]
-> Colisao HASH[0]
-> Colisao HASH[0]
-> Colisao HASH[0]
-> Colisao HASH[0]

Tabela Hash:

HASH[0] -> 23 -> 46 -> 69 -> 92 -> 115 -> NULL
HASH[1] -> NULL
HASH[2] -> NULL
...
```

---

# Preview

Add your terminal screenshot here:

```bash
screenshots/hash_output.png
```

```md
![Preview](screenshots/hash_output.png)
```

---

# Compilation

## Using GCC

```bash
gcc hashing.c -Wall -Wextra -pedantic -std=c11 -o hash_table
```

---

# Running

```bash
./hash_table
```

---

# Makefile Support

Compile:

```bash
make
```

Run:

```bash
make run
```

Clean binary:

```bash
make clean
```

---

# Core Functions

## Hash Function

```c
int funcaohash(int chave);
```

Calculates bucket position.

---

## Insert Element

```c
void insert(int item, NO **HASH);
```

Inserts values into the hash table.

---

## Search Element

```c
int Buscar_Na_Lista(int chave, NO **HASH);
```

Searches for an existing value.

---

## Print Table

```c
void imprimir(NO **HASH);
```

Displays the complete hash structure.

---

## Memory Cleanup

```c
void libera(NO **HASH);
```

Releases all dynamically allocated memory.

---

# Time Complexity

| Operation | Average | Worst Case |
|---|---|---|
| Insert | O(1) | O(n) |
| Search | O(1) | O(n) |
| Collision Handling | O(1) | O(n) |

---

# Concepts Demonstrated

This project demonstrates understanding of:

- Data Structures
- Hash Tables
- Linked Lists
- Collision Resolution
- Pointer Manipulation
- Dynamic Memory Allocation
- File Handling
- Systems Programming
- Low-Level Programming

---

# Why This Project Matters

Hash Tables are one of the most important data structures in computer science and are heavily used in:

- Databases
- Caches
- Operating Systems
- Compilers
- Networking
- Distributed Systems
- Runtime Engines

This implementation demonstrates strong foundational knowledge in low-level software engineering.

---

# Future Improvements

Planned next steps:

- Delete operation
- Dynamic resizing
- Rehashing
- Generic data support
- Benchmarking
- Thread-safe implementation
- Unit testing
- Modular architecture (`hash.c` / `hash.h`)

---

# GitHub Topics

```text
c
data-structures
hash-table
algorithms
linked-list
systems-programming
low-level-programming
computer-science
```

---

# Author

## Obenson Maurice

Software Engineer focused on:
- C/C++,Python
- Linux
- Distributed Systems
- Backend Engineering
- Systems Programming

### Connect with me

- LinkedIn:https://www.linkedin.com/in/obenson-maurice/
- GitHub:https://github.com/obens

---

# License

This project is licensed under the MIT License.

