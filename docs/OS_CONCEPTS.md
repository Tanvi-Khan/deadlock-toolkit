# Operating System Concepts

## 1. Deadlock

A deadlock is a situation where two or more processes wait indefinitely for resources held by each other.

## 2. Banker's Algorithm

Banker's Algorithm is a deadlock avoidance algorithm. It checks whether granting a resource request keeps the system in a safe state.

### Safe State
A system is in a safe state if there is at least one sequence in which all processes can complete successfully.

### Unsafe State
A system is in an unsafe state if no safe sequence can be found. An unsafe state does not necessarily mean that a deadlock has already occurred.

## 3. Resource Request

When a process requests additional resources, the system checks:

- Whether the request exceeds the process's remaining Need.
- Whether the requested resources are currently Available.
- Whether granting the request keeps the system in a safe state.

The request is granted only if the resulting state is safe.

## 4. Deadlock Detection

Deadlock Detection is used to determine whether processes are currently deadlocked.

It uses the following information:

- Allocation: Resources currently allocated to each process.
- Request: Additional resources each process is waiting for.
- Available: Resources currently available in the system.

## 5. Resource Allocation Graph (RAG)

A Resource Allocation Graph represents the relationship between processes and resources.

- Allocation Edge: Resource → Process
- Request Edge: Process → Resource

For systems with a single instance of each resource type, a cycle indicates deadlock. With multiple instances, a cycle alone is not sufficient to prove deadlock.

## 6. Purpose of This Project

Deadlock Toolkit demonstrates these concepts through interactive terminal-based simulations written in C.
