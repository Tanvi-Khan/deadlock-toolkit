# Code Explanations

## 1. Banker's Safety Algorithm

The algorithm checks whether the system can allocate resources to all processes in some safe order.

Main steps:
1. Calculate the Need matrix using Maximum - Allocation.
2. Set Work equal to Available.
3. Find a process whose Need is less than or equal to Work.
4. Assume that process completes and releases its allocated resources.
5. Repeat until all processes finish or no suitable process can be found.

If all processes can finish, the system is SAFE. Otherwise, it is UNSAFE.

## 2. Resource Request Simulator

This module checks whether a new resource request can be granted safely.

Main steps:
1. Check whether the request exceeds the process's remaining Need.
2. Check whether enough resources are Available.
3. Temporarily allocate the requested resources.
4. Run the safety algorithm.
5. Keep the allocation if the state is safe; otherwise, roll back the changes.

## 3. Deadlock Detection

This module identifies processes that cannot complete because the resources they need are unavailable.

Main steps:
1. Initialize Work using Available resources.
2. Find an unfinished process whose Request can be satisfied by Work.
3. Assume that process finishes and releases its allocated resources.
4. Repeat the process until no more processes can finish.
5. Any remaining unfinished processes are identified as deadlocked.

## 4. Resource Allocation Graph

This module displays the relationship between processes and resources.

- Allocation Edge: Resource → Process
- Request Edge: Process → Resource

The program displays these relationships as text in the terminal.

## 5. Main Menu

The main function displays the menu, receives the user's choice, and calls the corresponding function from `bankers.c`.

## Additional File Input Functions

### 1. bankers_resource_request_file_input()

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

### 2. deadlock_detection_file_input()

This function performs deadlock detection using data from an input file.

Main tasks:
- Reads the number of processes and resources.
- Reads the Allocation matrix.
- Reads the Request matrix.
- Reads the Available vector.
- Validates the input dimensions and resource values.
- Uses the Work and Finish arrays to detect deadlocked processes.
- Displays whether deadlock exists and identifies the deadlocked processes.

## Main Menu Updates

The main.c file provides a menu to access all project features.

The menu includes:
- Banker's Algorithm with manual input.
- Resource Request Simulator with manual input.
- Resource Request from file.
- Deadlock Detection with manual input.
- Resource Allocation Graph.
- Sample Scenario.
- Banker's Algorithm from file.
- Deadlock Detection from file.
- Exit.
