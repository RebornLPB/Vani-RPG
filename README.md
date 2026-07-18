# Vani_RPG - C Text-Based RPG

## Description
This project is a text-based Role-Playing Game (RPG) developed entirely in C. It serves as a practical sandbox to implement, master, and consolidate advanced low-level programming concepts taught in the Holberton School curriculum. 

Instead of building generic exercises, this repository applies fundamental system and software engineering principles to a concrete, scalable gaming architecture.

## Objectives & Implemented Concepts
The core architecture of this RPG is built around specific constraints to avoid hardcoding and to mirror production-grade C practices:

*   **Command-Line Arguments (`argc`, `argv`):** Handling program initialization dynamically using arguments passed to the binary (e.g., character creation and configuration).
*   **Structured Data (`struct`):** Organizing complex game states (Player statistics, coordinates, entity states) through clean, memory-efficient data structures.
*   **Function Pointers:** Designing a modular command interpreter (router) using arrays of structures containing function pointers, replacing inefficient `if/else` ladders.
*   **Variadic Functions:** Creating custom utility engines (like styled loggers or customized output printers) capable of handling a variable number of arguments using `stdarg.h`.

## Setup & Compilation
To compile the project using strict Holberton flags, run:
```bash
gcc -Wall -Werror -Wextra -pedantic *.c -o rpg

./rpg <character_name>