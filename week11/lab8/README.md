# Lab 8: Analysis of POSIX Threads (Pthreads)

## Aim
To understand POSIX thread creation, synchronization, concurrent execution, argument passing, and parallel performance evaluation using C programming in Linux.

## Objectives
- Understand thread creation using `pthread_create()`.
- Learn thread synchronization using `pthread_join()`.
- Observe concurrent execution of multiple threads.
- Pass arguments to threads using pointers.
- Compare sequential and parallel execution.
- Understand the performance benefits of multi-core processors.

## Technologies Used
- **Operating System:** Ubuntu Linux
- **Programming Language:** C
- **Compiler:** GCC
- **Library:** POSIX Threads (Pthreads)

## Lab Scenarios

| Scenario | Description |
|---|---|
| Scenario 1 | Basic thread creation without synchronization |
| Scenario 2 | Thread synchronization using `pthread_join()` |
| Scenario 3 | Concurrent thread execution |
| Scenario 4 | Passing arguments to a thread |
| Scenario 5 | Sequential execution |
| Scenario 6 | Parallel execution using multiple threads |

## Compilation and Execution

Compile and execute the C programs using GCC:

```bash
gcc scenario1.c -o scenario1 -pthread
./scenario1

gcc scenario2.c -o scenario2 -pthread
./scenario2

gcc scenario3.c -o scenario3 -pthread
./scenario3

gcc scenario4.c -o scenario4 -pthread
./scenario4

gcc scenario5.c -o scenario5 -pthread
./scenario5

gcc scenario6.c -o scenario6 -pthread
./scenario6
```

## Key Concepts Learned
- Thread creation and termination.
- Thread synchronization.
- Concurrency and parallelism.
- Pointer-based argument passing.
- CPU utilization and execution time.
- Performance comparison between sequential and parallel processing.

## Conclusion
This lab helped me understand how POSIX threads work in Linux. I learned to create, synchronize, and manage threads using C programming. I also understood how parallel processing can improve performance by executing independent tasks simultaneously on multiple CPU cores.


