# Race Condition

Class task on race conditions with POSIX threads. No mutexes or other synchronization were used, as required.

## Files

| File | Description |
|---|---|
| bank.c | Question 1, Version 1: bank account with a depositor and a withdrawer thread |
| bankv2.c | Question 1, Version 2: uses `sched_yield()` to force a thread switch so the race is visible |
| logbuffer.c | Question 2, Version 1: three threads writing to a shared log buffer |
| logbufferv2.c | Question 2, Version 2: uses `usleep()` to make the race visible |
| Race-Condition-Documentation.pdf | Full documentation with screenshots, analysis and discussion answers |

## How to compile and run

```
gcc bank.c -o bank -pthread
./bank
```

The same commands work for the other three files.

## Results

| Program | Output |
|---|---|
| bank | Final bank_balance = 1000 |
| bankv2 | Final bank_balance = -999000 |
| logbuffer | log_index = 15, log_buffer = 111112222233333 |
| logbufferv2 | log_index = 5, log_buffer = 33333 |

Version 1 of each program printed the correct result on my single-core system because the threads were rarely interrupted at the wrong moment. Version 2 forces the bad timing, and the results are wrong.

## Learning Outcome

From this task I learned how threads share the data section of a process and why that can cause race conditions. I saw that an operation like bank_balance++ is three steps (load, modify, store), so a context switch in the middle makes a thread use an old value and an update gets lost. In my programs the bank balance became -999000 instead of 1000, and the log buffer ended with only 5 of 15 entries. I learned that a race condition may not show up on every run, and that fork() avoids it through memory isolation, while threads need synchronization.
