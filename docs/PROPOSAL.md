# DEADLOCK TOOLKIT
## A Terminal-Based Deadlock Analysis, Avoidance, and Resource Allocation Simulator

**Operating Systems Lab — Project Proposal**

- **Implementation Language:** C
- **Platform:** Linux
- **Project Type:** Individual Project

---

## 1. Project Overview

Deadlock Toolkit is a menu-driven, terminal-based educational application written in the C programming language. It demonstrates important Operating System concepts related to resource allocation, deadlock avoidance, deadlock detection, and resource-request handling.

The application allows users to enter process and resource information, execute standard algorithms, and inspect the resulting system state through text-based tables and explanations.

This project is an educational simulator. It does not modify actual Linux processes or the host operating system's resource allocation.

## 2. Problem Statement

Deadlock is an important Operating System problem in which processes cannot proceed because they are waiting for resources held by other processes.

Concepts such as safe states, resource-allocation graphs, and deadlock-detection algorithms can be difficult to understand from theory alone.

This project addresses that learning need by combining several deadlock-related algorithms in one interactive terminal application.

## 3. Project Objectives

- Demonstrate the Banker's Algorithm and determine whether a resource-allocation state is safe.
- Calculate the Need matrix from the Maximum and Allocation matrices.
- Display a valid safe sequence when one exists.
- Implement deadlock detection using Allocation, Request, and Available data.
- Represent resource requests and assignments using a text-based Resource Allocation Graph (RAG).
- Simulate resource requests and grant them only when the resulting state satisfies the safety check.
- Provide sample scenarios and input validation.
- Improve understanding of deadlock, resource allocation, safety, and avoidance.

## 4. Proposed Features and Scope

### 4.1 Banker's Algorithm — Safety Check

The user enters the number of processes, resource types, Allocation matrix, Maximum matrix, and Available vector.

The program calculates:

**Need = Maximum − Allocation**

It then applies the Banker's safety algorithm to:

- Display Allocation, Maximum, Need, and Available information.
- Determine whether the system is in a safe or unsafe state.
- Display a safe sequence when one exists.
- Reject invalid input, including negative values and Maximum values smaller than Allocation.

### 4.2 Deadlock Detection

The user provides the Allocation matrix, current Request matrix, and Available vector.

The program uses the standard multiple-instance deadlock-detection procedure to determine which processes can finish and identify processes that remain deadlocked.

### 4.3 Resource Allocation Graph (Text View)

The application displays a text-based Resource Allocation Graph.

- Processes and resource types are represented as nodes.
- Request and assignment relationships are represented as directed edges.
- The program displays the relationships in a readable edge list.

A cycle indicates deadlock when every resource type has a single instance. With multiple instances, a cycle alone does not necessarily prove deadlock.

### 4.4 Resource Request Simulator

The user selects a process and enters a new resource request.

The program checks:

- Whether the request is within the process's remaining Need.
- Whether sufficient resources are currently Available.
- Whether the resulting system state remains safe.

The program commits the request only if the safety check succeeds. Otherwise, it restores the previous state and rejects the request with an explanation.

### 4.5 Sample Scenarios

Built-in and file-based sample scenarios allow users to test safe states, unsafe states, resource requests, and deadlock-detection results.

## 5. Tools and Technologies

1. **Programming Language:** C
2. **Operating Platform:** Linux Mint / Ubuntu-compatible Linux
3. **Compiler:** GCC
4. **Build Automation:** Make / Makefile
5. **Debugging:** GDB and compiler warnings
6. **Version Control:** Git and GitHub
7. **Interface:** Terminal-based menu and text output

The project uses standard C libraries and does not require a graphical interface framework.

## 6. Program Structure

The project is organized into the following main directories:

- `src/` — Source code.
- `include/` — Header files.
- `tests/` — Test cases and test reports.
- `examples/` — Sample input files.
- `docs/` — Project documentation, concepts, guides, and AI usage records.

The final structure may differ from the initial plan as implementation progresses.

## 7. Development Methodology

The project follows a phased development approach:

1. Foundation: repository setup, project structure, and terminal menu.
2. Core algorithms: Banker's safety algorithm and deadlock detection.
3. Simulation and integration: resource request handling, RAG, and sample scenarios.
4. Testing and delivery: validation, documentation, debugging, and demonstration preparation.

## 8. Testing and Validation Plan

The application is tested with normal, boundary, and invalid inputs.

Planned test categories include:

- Safe Banker's Algorithm example.
- Unsafe state where no safe sequence exists.
- Deadlock-detection example with no deadlock.
- Deadlock-detection example with deadlocked processes.
- Resource request that preserves a safe state.
- Resource request exceeding the process's remaining Need.
- Resource request exceeding Available resources.
- Invalid process/resource counts and negative values.
- Non-numeric input and invalid menu choices.
- Repeated runs and sample-scenario loading.

At least 10 documented test cases are planned. The project is compiled with warnings enabled and tested from a fresh GitHub clone.

## 9. Expected Outcomes

- A working C-based terminal application.
- Correct calculation of the Need matrix and execution of the Banker's safety algorithm.
- Deadlock detection using the standard multiple-instance procedure.
- Readable text-based resource-allocation graph output.
- Resource-request simulation with safe commit or rollback.
- A GitHub repository containing source code, examples, tests, and documentation.

## 10. Limitations and Assumptions

- The toolkit is an educational simulator and does not control actual Linux processes.
- The application uses bounded process and resource counts to keep memory use predictable.
- The Resource Allocation Graph is displayed in text form.
- Algorithm results depend on the validity of the supplied scenario.
- An unsafe state does not automatically mean that deadlock has already occurred.

## 11. Individual Work and Use of AI Tools

This is an individual project.

AI tools may be used as learning and development assistance for understanding algorithms, reviewing code, debugging, and improving documentation.

The student is responsible for reviewing, testing, and understanding the submitted code and must be able to explain the program structure, algorithm steps, design decisions, and test results during the project demonstration and viva.

An AI usage log and file-by-file code explanations are maintained in the documentation folder.

## 12. Demonstration Plan

1. Build and launch the application from the Linux terminal.
2. Load a sample safe scenario and demonstrate the Banker's Algorithm.
3. Run a deadlock-detection scenario.
4. Display a Resource Allocation Graph.
5. Submit one resource request that is granted and another that is rejected because it would lead to an unsafe state.
6. Demonstrate input validation, test documentation, and the GitHub repository structure.

## 13. Approval Request

I request approval to develop Deadlock Toolkit as an individual Operating Systems Lab project.

The proposed scope is a terminal-based C application focused on correct Operating System algorithms, reliable input handling, testing, and clear demonstration.
