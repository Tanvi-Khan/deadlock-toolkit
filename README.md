# Deadlock Toolkit

A terminal-based deadlock simulator developed in C for Operating System Lab.

## Overview

Deadlock Toolkit is an educational project that demonstrates important deadlock handling techniques in Operating Systems. It allows users to explore resource allocation, system safety, and deadlock detection through a simple command-line interface.

## Features

- **Banker's Algorithm (Safety Check):** Determines whether the system is in a safe or unsafe state and displays the safe sequence.
- **Resource Request Simulator:** Simulates resource requests and checks whether granting a request keeps the system in a safe state. Supports rollback when a request is denied.
- **Deadlock Detection:** Detects processes involved in a deadlock using Allocation, Request, and Available data.
- **Resource Allocation Graph:** Displays resource allocation and request edges in text format.
- **Sample Scenario:** Loads a predefined safe scenario for testing Banker's Algorithm.

## Technologies Used

- C Programming Language
- GCC Compiler
- Linux Terminal
- Makefile

## Project Structure

```text
deadlock-toolkit/
├── include/
│   └── bankers.h
├── src/
│   ├── main.c
│   └── bankers.c
├── tests/
│   └── TEST_CASES.md
├── examples/
├── docs/
├── makefile
└── README.md
```

## Installation and Execution

### 1. Clone the Repository

```bash
git clone https://github.com/Tanvi-Khan/deadlock-toolkit.git
```

### 2. Enter the Project Directory

```bash
cd deadlock-toolkit
```

### 3. Compile the Project

```bash
make
```

### 4. Run the Program

```bash
./deadlock-toolkit
```

## Available Options

1. Banker's Algorithm (Safety Check)
2. Resource Request Simulator
3. Deadlock Detection
4. Resource Allocation Graph
5. Load Sample Scenario
6. Exit

## Testing

The project includes documented test cases covering safe and unsafe states, resource requests, deadlock detection, and resource allocation graphs.

See [TEST_CASES.md](tests/TEST_CASES.md) for the test cases.

## Learning Objectives

- Understand deadlock handling in Operating Systems.
- Learn how Banker's Algorithm works.
- Understand safe and unsafe system states.
- Simulate resource allocation and requests.
- Identify deadlocked processes.
- Understand Resource Allocation Graphs.

## Author

Developed as an individual Operating Systems Lab project.
