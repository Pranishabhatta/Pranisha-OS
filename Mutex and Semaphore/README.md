# Mutex and Semaphore

## Overview
This assignment demonstrates synchronization techniques in concurrent programming using mutexes and semaphores. These techniques help manage shared resources and prevent race conditions when multiple threads execute simultaneously.

## Programs

### 1. bankmutex.c
- Demonstrates the use of mutex locks in a banking system.
- Multiple threads access a shared bank balance.
- A mutex ensures that only one thread accesses the critical section at a time.
- Helps prevent race conditions and maintains data consistency.

### 2. dbpool.c
- Demonstrates the use of semaphores in database connection management.
- Multiple threads request access to a limited number of database connections.
- A semaphore controls how many threads can access the shared resource simultaneously.
- Threads release connections after completing their tasks.

## Compilation and Execution

Compile and run the mutex program:

```bash
gcc bankmutex.c -o bankmutex -pthread
./bankmutex
```

Compile and run the semaphore program:

```bash
gcc dbpool.c -o dbpool -pthread
./dbpool
```

## Conclusion
This assignment demonstrates how mutexes and semaphores are used to synchronize threads and manage shared resources. Mutexes provide exclusive access to critical sections, while semaphores control access to a limited number of resources.
