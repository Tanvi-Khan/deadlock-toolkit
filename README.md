# Deadlock Toolkit

A terminal-based deadlock simulator developed in C for Operating System Lab.

## Overview

Deadlock Toolkit is an educational project that demonstrates important deadlock handling techniques in Operating Systems. It allows users to explore resource allocation, system safety, resource requests, and deadlock detection through a simple command-line interface.

## Features

- **Banker's Algorithm (Safety Check):** Determines whether the system is in a safe or unsafe state, calculates the Need matrix, and displays the safe sequence.
- **Resource Request Simulator:** Simulates resource requests and checks whether granting a request keeps the system in a safe state. Supports rollback when a request is denied.
- **File Input Support:** Loads Banker's Algorithm, resource request, and deadlock detection scenarios from input files.
- **Deadlock Detection:** Detects processes involved in a deadlock using Allocation, Request, and Available data.
- **Resource Allocation Graph:** Displays resource allocation and request edges in text format.
- **Sample Scenario:** Loads a predefined safe scenario for testing Banker's Algorithm.
- **Input Validation:** Checks important input conditions such as valid dimensions, non-negative resource values, and valid process numbers.

## Technologies Used

- C Programming Language
- GCC Compiler
- Linux Terminal
- GNU Make
- Makefile

## Requirements

- GCC compiler
- GNU Make
- Linux environment

## Project Structure

```text
deadlock-toolkit/
├── include/
│   └── bankers.h
├── src/
│   ├── main.c
│   └── bankers.c
├── tests/
│   ├── TEST_CASES.md
│   └── TEST_REPORT.md
├── examples/
│   ├── bankers_safe.txt
│   ├── bankers_unsafe.txt
│   ├── deadlock_no_deadlock.txt
│   ├── deadlock_detected.txt
│   ├── request_granted.txt
│   ├── request_unsafe.txt
│   └── sample_scenarios.txt
├── docs/
│   ├── demo/
│   ├── AI_USAGE_LOG.md
│   ├── CODE_EXPLANATIONS.md
│   ├── DESIGN.md
│   ├── OS_CONCEPTS.md
│   ├── PROPOSAL.md
│   ├── USER_GUIDE.md
│   └── slides.pdf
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

## Available Menu Options

1. Banker's Algorithm (Safety Check) - Manual Input
2. Resource Request Simulator - Manual Input
3. Resource Request From File
4. Deadlock Detection - Manual Input
5. Resource Allocation Graph
6. Load Sample Scenario
7. Load Scenario From File
8. Deadlock Detection From File
9. Exit

## File Input Examples

The `examples/` directory contains sample input files:

- `bankers_safe.txt` - Safe state scenario.
- `bankers_unsafe.txt` - Unsafe state scenario.
- `deadlock_no_deadlock.txt` - Scenario without deadlock.
- `deadlock_detected.txt` - Scenario with deadlock.
- `request_granted.txt` - Resource request that can be granted.
- `request_unsafe.txt` - Resource request that must be denied.
- `sample_scenarios.txt` - Sample scenario data.

To use a file input option:

1. Run the program.
2. Select the appropriate file input option.
3. Enter the example file path when prompted.

Example:

```text
examples/request_granted.txt
```

## Testing

The project includes 18 documented test cases covering:

- Banker's Algorithm safe and unsafe states.
- Negative Allocation and invalid resource values.
- Maximum values smaller than Allocation.
- Resource requests that are granted or denied.
- Resource request rollback.
- Requests exceeding maximum claims.
- Insufficient available resources.
- Deadlock detection with and without deadlock.
- Resource Allocation Graph edges.
- File input scenarios.

See [TEST_CASES.md](tests/TEST_CASES.md) for the documented test cases.

See [TEST_REPORT.md](tests/TEST_REPORT.md) for the actual testing results.

## Learning Objectives

- Understand deadlock handling in Operating Systems.
- Learn how Banker's Algorithm works.
- Understand safe and unsafe system states.
- Calculate the Need matrix and safe sequence.
- Simulate resource allocation and requests.
- Understand resource request granting and rollback.
- Identify deadlocked processes.
- Understand Resource Allocation Graphs.

## Author

Developed as an individual Operating Systems Lab project.
