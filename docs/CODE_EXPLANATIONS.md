# Code Explanations

## 1. Project Source Files

### 1.1 src/main.c

This file contains the main() function and controls the program's menu system.

Main tasks:
- Displays the Deadlock Toolkit main menu.
- Receives and validates the user's menu choice.
- Calls the appropriate function based on the selected option.
- Handles invalid menu input.
- Exits the program when the user selects option 9 or when input ends.

### 1.2 src/bankers.c

This file contains the main implementation of the project's algorithms and simulations.

It includes:
- Banker's Safety Algorithm.
- Resource Request Simulator.
- Deadlock Detection.
- Resource Allocation Graph.
- Sample scenario loading.
- File input operations for Banker's Algorithm, resource requests, and deadlock detection.

### 1.3 include/bankers.h

This header file contains the function declarations used by the project.

It allows `main.c` to call the functions implemented in `bankers.c`.

The declarations include functions for Banker's Algorithm, resource requests, deadlock detection, Resource Allocation Graph, and file input operations.

### 1.4 makefile

The makefile automates the compilation of the project.

Main tasks:
- Uses GCC as the C compiler.
- Compiles `src/main.c` and `src/bankers.c`.
- Includes the header directory.
- Applies compiler warning flags.
- Creates the executable named `deadlock-toolkit`.
- Provides a `clean` target to remove the executable.

## 2. Banker's Safety Algorithm

The algorithm checks whether the system can allocate resources to all processes in some safe order.

Main steps:
1. Calculate the Need matrix using Maximum - Allocation.
2. Set Work equal to Available.
3. Find a process whose Need is less than or equal to Work.
4. Assume that process completes and releases its allocated resources.
5. Repeat until all processes finish or no suitable process can be found.

If all processes can finish, the system is SAFE. Otherwise, it is UNSAFE.

## 3. Resource Request Simulator

This module checks whether a new resource request can be granted safely.

Main steps:
1. Check whether the request exceeds the process's remaining Need.
2. Check whether enough resources are Available.
3. Temporarily allocate the requested resources.
4. Run the safety algorithm.
5. Keep the allocation if the state is safe; otherwise, roll back the changes.

## 4. Deadlock Detection

This module identifies processes that cannot complete because the resources they need are unavailable.

Main steps:
1. Initialize Work using Available resources.
2. Find an unfinished process whose Request can be satisfied by Work.
3. Assume that process finishes and releases its allocated resources.
4. Repeat the process until no more processes can finish.
5. Any remaining unfinished processes are identified as deadlocked.

## 5. Resource Allocation Graph

This module displays the relationship between processes and resources.

- Allocation Edge: Resource → Process
- Request Edge: Process → Resource

The program displays these relationships as text in the terminal.

## 6. Sample Scenario

The sample scenario function loads predefined Allocation, Maximum, and Available values.

It allows users to test Banker's Safety Algorithm without entering all the data manually.

## 7. File Input Functions

### 7.1 bankers_file_input()

This function reads Banker's Algorithm data from an input file.

Main tasks:
- Reads the number of processes and resources.
- Reads the Allocation matrix.
- Reads the Maximum matrix.
- Reads the Available vector.
- Validates the input data.
- Runs the safety algorithm and displays the result.

### 7.2 bankers_resource_request_file_input()

This function reads resource allocation and request information from a file.

Main tasks:
- Reads the number of processes and resources.
- Reads the Allocation matrix.
- Reads the Maximum matrix.
- Reads the Available vector.
- Reads the process number and its Request vector.
- Validates the input data.
- Checks whether the request exceeds Need or Available resources.
- Temporarily allocates the requested resources and runs the safety algorithm.
- Grants the request if the system remains safe.
- Denies the request and restores the original state if the system becomes unsafe.

### 7.3 deadlock_detection_file_input()

This function performs deadlock detection using data from an input file.

Main tasks:
- Reads the number of processes and resources.
- Reads the Allocation matrix.
- Reads the Request matrix.
- Reads the Available vector.
- Validates the input dimensions and resource values.
- Uses the Work and Finish arrays to detect deadlocked processes.
- Displays whether deadlock exists and identifies the deadlocked processes.

## 8. Main Menu Options

The main menu in `main.c` provides access to all project features:

1. Banker's Algorithm (Safety Check).
2. Resource Request Simulator.
3. Resource Request From File.
4. Deadlock Detection.
5. Resource Allocation Graph.
6. Load Sample Scenario.
7. Load Scenario From File.
8. Deadlock Detection From File.
9. Exit.

## 9. Example Input Files

The `examples/` directory contains predefined input files used to test different scenarios.

These include:
- `bankers_safe.txt`: A safe Banker's Algorithm scenario.
- `bankers_unsafe.txt`: An unsafe Banker's Algorithm scenario.
- `deadlock_no_deadlock.txt`: A scenario with no deadlock.
- `deadlock_detected.txt`: A scenario where deadlock is detected.
- `request_granted.txt`: A resource request that can be granted.
- `request_unsafe.txt`: A resource request that is denied because it results in an unsafe state.
- `sample_scenarios.txt`: Sample scenario data used by the project.

## 10. Test Documentation

### tests/TEST_CASES.md

This file documents the test cases, including their input conditions and expected results.

### tests/TEST_REPORT.md

This file documents the actual test results and the PASS status of the executed test cases.

## 11. Other Project Documentation

The `docs/` directory contains the project proposal, system design, Operating System concepts, user guide, AI usage log, code explanations, demo screenshots, and presentation slides (`slides.pdf`).

These documents describe the project objectives, design, implementation approach, usage instructions, development process, and demonstration results.
