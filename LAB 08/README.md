# Lab 08: Analysis of POSIX Threads

Analysis of POSIX threads: from creation and synchronization to parallel performance evaluation.

## Files

| File | Description |
|---|---|
| scenario1.c | Thread creation without synchronization |
| scenario2.c | Thread synchronization using `pthread_join` |
| scenario3.c | Concurrent execution of two threads |
| scenario4.c | Passing an argument to a thread |
| scenario5.c | Sequential execution (timing baseline) |
| scenario6.c | Parallel execution with two threads |
| LAB-08-Documentation.pdf | Full documentation with screenshots and analysis |

## How to compile and run

```
gcc scenario1.c -o scenario1 -pthread
./scenario1
```

To measure the time of scenarios 5 and 6:

```
time ./scenario5
time ./scenario6
```

## Results

| Metric | Sequential | Parallel |
|---|---|---|
| User time | 4.066 s | 4.039 s |
| System time | 0.005 s | 0.003 s |
| Real time | 4.416 s | 4.199 s |
| CPU utilization | 92.2% | 96.3% |
| Speedup | 1.0x | 1.05x |

My system has only one CPU core (`nproc` printed 1), so the two threads could not run at the same moment and the speedup was small.

## Learning Outcome

In this lab I learned how POSIX threads are created and managed in C. I saw that pthread_create does not wait for the new thread, so main can end the process before the thread finishes, and that pthread_join fixes this by waiting for the thread and releasing its resources. I learned how threads run concurrently, how to pass data to a thread using a void pointer, and how to measure performance with the time command. My timing results showed only a 1.05x speedup because my system has one CPU core, which taught me that real parallel speedup needs multiple cores.
