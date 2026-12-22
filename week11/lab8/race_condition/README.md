# Lab: Thread Creation and Race Conditions

## Objectives

- To understand thread creation using pthreads in Linux.
- To demonstrate race conditions in shared data.
- To observe lost updates and data corruption.
- To understand the importance of thread synchronization.

## Tasks

### Task 1: Bank Account Race Condition

Created two threads: a depositor and a withdrawer. Both threads modify the shared bank balance 100,000 times without synchronization.

**Observation:** The final balance may differ from the expected value of 1000 due to race conditions.

### Task 2: Shared Log Buffer Corruption

Created three threads that write their thread IDs into a shared character array five times each.

**Observation:** Some log entries may be overwritten or lost, resulting in a final index smaller than the expected value of 15.

## Discussion

1. Using `fork()` creates separate processes with independent memory spaces, unlike pthreads, which share process memory.
2. The three CPU steps are Read, Modify, and Write. A context switch between these steps can cause lost updates.

## Conclusion

Successfully implemented two multithreaded C programs using pthreads in Linux and observed how race conditions can cause lost updates and data corruption when shared resources are accessed without synchronization.

## Technologies Used

- Ubuntu Linux
- C Programming
- GCC Compiler
- POSIX Threads (pthreads)

## Compilation and Execution

### Task 1

```bash
gcc bank.c -o bank
./bank
```

### Task 2

```bash
gcc  task2.c  -o task2
./task2
```
