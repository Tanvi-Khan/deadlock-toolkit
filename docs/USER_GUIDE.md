
# Deadlock Toolkit - User Guide

## 1. Introduction

Deadlock Toolkit is a terminal-based C program developed for Operating Systems Lab. It demonstrates Banker's Algorithm, resource request simulation, deadlock detection, and Resource Allocation Graphs.

## 2. Requirements

- Linux operating system
- GCC compiler
- Make utility

## 3. Installation

Clone the repository:

```bash
git clone https://github.com/Tanvi-Khan/deadlock-toolkit.git
```

Enter the project directory:

```bash
cd deadlock-toolkit
```

Compile the program:

```bash
make
```

Run the program:

```bash
./deadlock-toolkit
```

## 4. Main Menu

The program provides the following options:

1. **Banker's Algorithm (Safety Check):** Enter process and resource information manually to check whether the system is in a safe state.
2. **Resource Request Simulator:** Simulate a resource request using a predefined sample scenario.
3. **Resource Request From File:** Load allocation, maximum, available, process number, and request data from a file.
4. **Deadlock Detection:** Enter Allocation, Request, and Available data manually to detect deadlocked processes.
5. **Resource Allocation Graph:** Display resource allocation and request edges.
6. **Load Sample Scenario:** Load a predefined Banker's Algorithm scenario.
7. **Load Scenario From File:** Load Allocation, Maximum, and Available data from an input file and check system safety.
8. **Deadlock Detection From File:** Load Allocation, Request, and Available data from a file to detect deadlocks.
9. **Exit:** Close the program.

## 5. File Input Formats

All input files must follow the specified order. Enter the file path when the program prompts for it.

### 5.1 Banker's Algorithm From File

File structure:

```text
processes resources
Allocation matrix
Maximum matrix
Available vector
```

Example file:

`examples/bankers_safe.txt`

### 5.2 Deadlock Detection From File

File structure:

```text
processes resources
Allocation matrix
Request matrix
Available vector
```

Example files:

- `examples/deadlock_no_deadlock.txt`
- `examples/deadlock_detected.txt`

### 5.3 Resource Request From File

File structure:

```text
processes resources
Allocation matrix
Maximum matrix
Available vector
Process number
Request vector
```

Example files:

- `examples/request_granted.txt`
- `examples/request_unsafe.txt`

**Note:** Process numbering starts from 0. For example, P1 means process number 1.

## 6. Understanding Resource Requests

When a process requests resources, the program checks:

- Whether the requested resources exceed the process's remaining Need.
- Whether the requested resources are currently Available.
- Whether granting the request keeps the system in a safe state.

If the resulting state is safe, the request is granted.

If the resulting state is unsafe, the request is denied and the previous Allocation and Available values are restored.

## 7. Input Validation

The program checks important input conditions, including:

- Process and resource counts must be positive.
- Resource values must not be negative.
- Maximum claim must not be smaller than current Allocation.
- Process numbers must be within the valid range.
- A resource request must not exceed Need or Available resources.

## 8. Testing

Documented test cases are available in:

`tests/TEST_CASES.md`

Test execution results are available in:

`tests/TEST_REPORT.md`

Sample input files are available in:

`examples/`

## 9. Exiting the Program

Select option `9` from the main menu to exit the program.

