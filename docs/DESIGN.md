# Deadlock Toolkit - System Design

## 1. Project Overview

Deadlock Toolkit is a terminal-based application developed using the C programming language. It demonstrates important deadlock-related Operating System algorithms and resource allocation techniques through a menu-driven interface.

## 2. Project Structure

- `src/main.c`: Displays the main menu and handles user choices.
- `src/bankers.c`: Implements the Banker's Algorithm, resource request simulation, deadlock detection, Resource Allocation Graph, and file input operations.
- `include/bankers.h`: Contains function declarations.
- `tests/TEST_CASES.md`: Documents the test cases.
- `tests/TEST_REPORT.md`: Presents the actual testing results.
- `examples/`: Contains sample input files for different scenarios.
- `docs/`: Contains the project proposal, system design, OS concepts, user guide, code explanations, AI usage records, demo screenshots, and presentation slides.
- `makefile`: Compiles the source files.
- `README.md`: Provides project information, features, installation, execution, and testing instructions.

## 3. Main Modules

### Banker's Safety Algorithm

Checks whether the current system state is safe or unsafe. It calculates the Need matrix and finds a safe sequence when one exists.

### Resource Request Simulator

Checks a process's resource request and grants it only if the resulting system state remains safe. Otherwise, it restores the previous state through rollback.

### Deadlock Detection

Uses Allocation, Request, and Available resource information to identify processes that are deadlocked.

### Resource Allocation Graph

Displays resource allocation and request relationships using a text-based graph representation.

### File Input Operations

Allows users to load Banker's Algorithm scenarios, resource requests, and deadlock detection data from sample input files.

### Sample Scenario

Provides a predefined safe scenario that allows users to test the Banker's Algorithm without entering all values manually.

## 4. Program Flow

1. The program displays the main menu.
2. The user selects an operation.
3. The corresponding function is called.
4. The program accepts manual input or reads data from a file.
5. The selected algorithm processes the input.
6. The result is displayed in the terminal.
7. The program returns to the main menu until the user exits.

## 5. Technologies

- Programming Language: C
- Compiler: GCC
- Build Tool: GNU Make
- Development Environment: Linux Mint
- Interface: Terminal-based menu and text output
- Version Control: Git and GitHub

## 6. Input Validation and Error Handling

The program checks important input conditions to prevent invalid operations.

- Validates process and resource counts.
- Rejects negative resource values.
- Checks whether Maximum values are smaller than Allocation values.
- Validates process numbers and resource requests.
- Handles invalid menu input.
- Handles file opening errors and invalid file data.
- Exits gracefully when the input stream reaches the end.

## 7. Testing

The project includes 18 documented test cases covering the main algorithms and file input operations.

Additional checks include invalid menu input, end-of-file handling, and successful compilation using GCC with warning flags.

Detailed results are available in `tests/TEST_REPORT.md`.

## 8. Design Limitations

- The application is an educational simulator and does not control actual Linux processes.
- The interface is terminal-based.
- The Resource Allocation Graph is displayed as a text-based edge list.
- Algorithm results depend on the validity of the supplied input data.
