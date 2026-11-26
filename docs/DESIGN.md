# Deadlock Toolkit - System Design

## 1. Project Overview

Deadlock Toolkit is a terminal-based application developed using the C programming language. It demonstrates important deadlock-related Operating System algorithms.

## 2. Project Structure

- `src/main.c`: Displays the main menu and handles user choices.
- `src/bankers.c`: Implements the deadlock-related algorithms and simulations.
- `include/bankers.h`: Contains function declarations.
- `tests/TEST_CASES.md`: Documents test cases and their results.
- `examples/sample_scenarios.txt`: Provides sample scenarios and expected results.
- `docs/`: Contains project documentation.
- `makefile`: Compiles the source files.

## 3. Main Modules

### Banker's Safety Algorithm
Checks whether the current system state is safe and finds a safe sequence when possible.

### Resource Request Simulator
Checks a process's resource request and grants it only if the resulting system state remains safe. Otherwise, it restores the previous state.

### Deadlock Detection
Uses Allocation, Request, and Available resource information to identify deadlocked processes.

### Resource Allocation Graph
Displays resource allocation and request relationships using textual graph representations.

## 4. Program Flow

1. The program displays the main menu.
2. The user selects an operation.
3. The corresponding function is called.
4. The program accepts required input.
5. The selected algorithm processes the input.
6. The result is displayed in the terminal.
7. The program returns to the main menu until the user exits.

## 5. Technologies

- Programming Language: C
- Compiler: GCC
- Build Tool: Make
- Development Environment: Linux
