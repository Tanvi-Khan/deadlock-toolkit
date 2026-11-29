# Deadlock Toolkit – Test Report

## 1. Introduction

This report presents the testing results of the Deadlock Toolkit project. A total of 18 test cases were executed to verify the correctness of the implemented algorithms and features.

## 2. Test Results

### 2.1 Banker's Safety Algorithm

#### Test 1: Safe State
- **Description:** Verify that the system can identify a safe state.
- **Actual Result:** System entered SAFE state with the expected sequence P1 → P3 → P4 → P0 → P2.
- **Status:** PASS

#### Test 2: Unsafe State
- **Description:** Verify that the system can identify an unsafe state.
- **Actual Result:** System correctly identified the state as UNSAFE.
- **Status:** PASS

#### Test 3: Negative Allocation
- **Description:** Test negative values in the Allocation Matrix.
- **Actual Result:** Program displayed the appropriate error message.
- **Status:** PASS

#### Test 4: Maximum Less Than Allocation
- **Description:** Test when Maximum is smaller than Allocation.
- **Actual Result:** Program correctly rejected the invalid input.
- **Status:** PASS

### 2.2 Resource Request Simulator

#### Test 5: Request Granted
- **Description:** Test a resource request that keeps the system safe.
- **Actual Result:** Request was granted and the system remained SAFE.
- **Status:** PASS

#### Test 6: Request Denied – Unsafe State
- **Description:** Test a request that causes an unsafe state.
- **Actual Result:** Request was denied and the original state was restored through rollback.
- **Status:** PASS

#### Test 7: Request Exceeds Maximum Claim
- **Description:** Test a request exceeding the process's maximum claim.
- **Actual Result:** Request was correctly denied.
- **Status:** PASS

#### Test 8: Insufficient Available Resources
- **Description:** Test a request when sufficient resources are unavailable.
- **Actual Result:** Request was not granted. The process was instructed to wait.
- **Status:** PASS

### 2.3 Deadlock Detection

#### Test 9: No Deadlock
- **Description:** Verify deadlock detection when the system has sufficient resources to complete all processes.
- **Actual Result:** System correctly reported that no deadlock was detected.
- **Status:** PASS

#### Test 10: Deadlock Detected
- **Description:** Verify deadlock detection when processes are deadlocked.
- **Actual Result:** P0, P1 and P2 were correctly identified as deadlocked.
- **Status:** PASS

### 2.4 Resource Allocation Graph

#### Test 11: Graph With Edges
- **Description:** Verify allocation and request edge representation.
- **Actual Result:** All allocation and request edges were displayed correctly.
- **Status:** PASS

#### Test 12: Empty Graph
- **Description:** Verify graph output when no resources are allocated or requested.
- **Actual Result:** Program correctly reported that the graph has no edges.
- **Status:** PASS

### 2.5 File Input Operations

#### Test 13: Banker's Algorithm File Input – Safe State
- **Description:** Test Banker's Algorithm using `examples/bankers_safe.txt`.
- **Actual Result:** System entered SAFE state with the expected safe sequence.
- **Status:** PASS

#### Test 14: Banker's Algorithm File Input – Unsafe State
- **Description:** Test Banker's Algorithm using `examples/bankers_unsafe.txt`.
- **Actual Result:** System correctly identified the state as UNSAFE.
- **Status:** PASS

#### Test 15: Deadlock Detection File Input – No Deadlock
- **Description:** Test deadlock detection using `examples/deadlock_no_deadlock.txt`.
- **Actual Result:** No deadlock was detected.
- **Status:** PASS

#### Test 16: Deadlock Detection File Input – Deadlock Found
- **Description:** Test deadlock detection using `examples/deadlock_detected.txt`.
- **Actual Result:** P0, P1 and P2 were correctly identified as deadlocked.
- **Status:** PASS

#### Test 17: Resource Request File Input – Request Granted
- **Description:** Test resource request using `examples/request_granted.txt`.
- **Actual Result:** Request was successfully granted to P1.
- **Status:** PASS

#### Test 18: Resource Request File Input – Unsafe State and Rollback
- **Description:** Test an unsafe resource request using `examples/request_unsafe.txt`.
- **Actual Result:** Request was denied and the original allocation was restored.
- **Status:** PASS

## 3. Additional Validation

The following additional checks were performed:

- Non-numeric menu input was handled with an appropriate error message.
- End-of-file input caused the program to exit gracefully.
- Empty standard input did not cause an infinite menu loop.
- The project compiled successfully using GCC with warning flags.

All additional checks passed.

## 4. Conclusion

All 18 documented test cases were executed and passed successfully.

The testing confirmed that the project's major algorithms, resource request operations, rollback mechanism, deadlock detection, graph representation, and file input features work correctly in the tested scenarios.

Additional input validation and compilation checks also passed.

The project is ready for demonstration and further evaluation.

