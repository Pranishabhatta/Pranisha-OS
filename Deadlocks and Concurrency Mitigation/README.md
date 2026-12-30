# Deadlocks and Concurrency Mitigation

## Overview
This assignment demonstrates the concept of deadlocks in concurrent programming and explores how deadlocks can be prevented using consistent lock ordering.

## Programs

### 1. deadlock.c
- Demonstrates a deadlock situation using two mutex locks (A and B).
- Two threads attempt to acquire the mutexes in different orders.
- This creates a circular waiting condition, causing the threads to become blocked.

### 2. lock_order.c
- Demonstrates deadlock prevention using consistent lock ordering.
- Both threads acquire the mutexes in the same order.
- This prevents circular waiting and allows both threads to complete their operations successfully.

## Compilation and Execution

Compile and run the deadlock demonstration:

```bash
gcc deadlock.c -o deadlock -pthread
./deadlock
```

Compile and run the deadlock prevention program:

```bash
gcc lock_order.c -o lock_order -pthread
./lock_order
```

**Note:** The deadlock demonstration may remain blocked and can be stopped using Ctrl+C.

## Conclusion
This assignment demonstrates how deadlocks occur when multiple threads compete for shared resources. It also shows how consistent lock ordering can prevent deadlocks and improve the reliability of concurrent programs.
