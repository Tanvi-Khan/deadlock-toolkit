# Deadlock Toolkit – Test Cases

## 1. Banker's Safety Algorithm

### Test 1: Safe State
- **Input:** Sample Scenario (Option 5)
- **Expected Result:** System is in SAFE state.
- **Expected Sequence:** P1 → P3 → P4 → P0 → P2

### Test 2: Unsafe State
- **Input:** Use the sample Allocation and Maximum matrices, but set Available = 0 0 0.
- **Expected Result:** System is in UNSAFE state.

### Test 3: Negative Allocation
- **Input:** Enter a negative value in the Allocation Matrix.
- **Expected Result:** Error message: Allocation cannot be negative.

### Test 4: Maximum Less Than Allocation
- **Input:** Enter a Maximum value smaller than its corresponding Allocation value.
- **Expected Result:** Error message: Maximum cannot be less than Allocation.

## 2. Resource Request Simulator

### Test 5: Request Granted
- **Input:** Process = 1, Request = 1 0 2.
- **Expected Result:** Request GRANTED. System remains in SAFE state.

### Test 6: Request Denied – Unsafe State
- **Input:** Process = 4, Request = 3 3 0.
- **Expected Result:** Request DENIED. Allocation is rolled back.

### Test 7: Request Exceeds Maximum Claim
- **Input:** Process = 1, Request = 2 0 0.
- **Expected Result:** Request denied because it exceeds the maximum claim.

### Test 8: Insufficient Available Resources
- **Input:** Process = 0, Request = 4 0 0.
- **Expected Result:** Request cannot be granted now. Process must wait.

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

### Test 10: Deadlock Detected
- **Input:** Same Allocation and Request matrices as Test 9.
- Available: 0 0
- **Expected Result:** P0, P1 and P2 are DEADLOCKED.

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

### Test 12: Empty Graph
- **Input:** 2 Processes, 2 Resources.
- Allocation:
  0 0
  0 0
- Request:
  0 0
  0 0
- **Expected Result:** No allocation edges, no request edges, and Graph has no edges.
