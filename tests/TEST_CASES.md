# Deadlock Toolkit – Test Cases

## 1. Banker's Safety Algorithm

### Test 1: Safe State
- **Input:** Sample Scenario (Option 6)
- **Expected Result:** System is in SAFE state.
- **Expected Sequence:** P1 → P3 → P4 → P0 → P2
- **Actual Result:** System entered SAFE state with the expected safe sequence.
- **Status:** PASS

### Test 2: Unsafe State
- **Input:** Use the sample Allocation and Maximum matrices, but set Available = 0 0 0.
- **Expected Result:** System is in UNSAFE state.
- **Actual Result:** System correctly identified the state as UNSAFE.
- **Status:** PASS

### Test 3: Negative Allocation
- **Input:** Enter a negative value in the Allocation Matrix.
- **Expected Result:** Error message: Allocation cannot be negative.
- **Actual Result:** Error message displayed correctly.
- **Status:** PASS

### Test 4: Maximum Less Than Allocation
- **Input:** Enter a Maximum value smaller than its corresponding Allocation value.
- **Expected Result:** Error message: Maximum cannot be less than Allocation.
- **Actual Result:** Error message displayed correctly.
- **Status:** PASS

## 2. Resource Request Simulator

### Test 5: Request Granted
- **Input:** Process = 1, Request = 1 0 2.
- **Expected Result:** Request GRANTED. System remains in SAFE state.
- **Actual Result:** Request was granted successfully, and the system remained in SAFE state.
- **Status:** PASS

### Test 6: Request Denied – Unsafe State
- **Input:** Process = 4, Request = 3 3 0.
- **Expected Result:** Request DENIED. Allocation is rolled back.
- **Actual Result:** Request was denied, and the system state was successfully rolled back.
- **Status:** PASS

### Test 7: Request Exceeds Maximum Claim
- **Input:** Process = 1, Request = 2 0 0.
- **Expected Result:** Request denied because it exceeds the maximum claim.
- **Actual Result:** Request was correctly denied because it exceeded the maximum claim.
- **Status:** PASS

### Test 8: Insufficient Available Resources
- **Input:** Process = 0, Request = 4 0 0.
- **Expected Result:** Request cannot be granted now. Process must wait.
- **Actual Result:** Request was not granted because sufficient resources were unavailable.
- **Status:** PASS

## 3. Deadlock Detection

### Test 9: No Deadlock
- **Input:** 3 Processes, 2 Resources.
- Allocation:
  1 0
  0 1
  1 0
- Request:
  0 1
  1 0
  0 1
- Available: 1 0
- **Expected Result:** No deadlock detected.
- **Actual Result:** System correctly reported that no deadlock was detected.
- **Status:** PASS

### Test 10: Deadlock Detected
- **Input:** Same Allocation and Request matrices as Test 9.
- Available: 0 0
- **Expected Result:** P0, P1 and P2 are DEADLOCKED.
- **Actual Result:** System correctly identified P0, P1 and P2 as deadlocked.
- **Status:** PASS

## 4. Resource Allocation Graph

### Test 11: Graph With Edges
- **Input:** 2 Processes, 2 Resources.
- Allocation:
  1 0
  0 1
- Request:
  0 1
  1 0
- **Expected Result:** Correct Allocation Edges and Request Edges are displayed.
- **Actual Result:** Allocation and Request edges were displayed correctly.
- **Status:** PASS

### Test 12: Empty Graph
- **Input:** 2 Processes, 2 Resources.
- Allocation:
  0 0
  0 0
- Request:
  0 0
  0 0
- **Expected Result:** No allocation edges, no request edges. The graph should be empty.
- **Actual Result:** System correctly displayed that the graph has no edges.
- **Status:** PASS

## 5. File Input Tests

## 13. Banker's Algorithm File Input - Safe State
- **Input:** `examples/bankers_safe.txt`
- **Expected Result:** System is in SAFE state.
- **Expected Sequence:** P1 -> P3 -> P4 -> P0 -> P2
- **Actual Result:** System is in SAFE state with expected sequence.
- **Status:** PASS

## 14. Banker's Algorithm File Input - Unsafe State
- **Input:** `examples/bankers_unsafe.txt`
- **Expected Result:** System is in UNSAFE state.
- **Actual Result:** No safe sequence exists.
- **Status:** PASS

## 15. Deadlock Detection File Input - No Deadlock
- **Input:** `examples/deadlock_no_deadlock.txt`
- **Expected Result:** No deadlock detected.
- **Actual Result:** No deadlock detected.
- **Status:** PASS

## 16. Deadlock Detection File Input - Deadlock Found
- **Input:** `examples/deadlock_detected.txt`
- **Expected Result:** P0, P1 and P2 are deadlocked.
- **Actual Result:** All three processes were detected as deadlocked.
- **Status:** PASS

## 17. Resource Request File Input - Request Granted
- **Input:** `examples/request_granted.txt`
- **Expected Result:** Request granted to P1.
- **Actual Result:** System remained in SAFE state and request was granted.
- **Status:** PASS

## 18. Resource Request File Input - Unsafe State and Rollback
- **Input:** `examples/request_unsafe.txt`
- **Expected Result:** Request denied and original allocation restored.
- **Actual Result:** Unsafe state detected, request denied and allocation rolled back successfully.
- **Status:** PASS
