
Lab 6: Function, Process Creation, Execution and Synchronization

Introduction
This lab explores process creation and synchronization in Linux using
the fork() and wait() system calls. A parent process creates three
child processes, and each child performs a separate addition.

Objectives
- Understand how child processes are created using fork().
- Learn how multiple processes execute independently.
- Use wait(NULL) to synchronize child-process completion.
- Observe how CPU scheduling affects the order of process output.

Technologies Used
- C Programming Language
- GCC Compiler
- Ubuntu/Linux
- Terminal

Compilation and Execution
Compile the program:
gcc process.c -o process
Run the program:
./process

Key Observations
- fork() creates a new child process.
- Child processes execute independently.
- The order of child-process output may change because of CPU
  scheduling.
- wait(NULL) makes the parent wait until each child process
  finishes.

Conclusion
This lab demonstrates process creation, independent execution, and
synchronization in Linux. It shows how a parent process creates child
processes and waits for all of them to complete.
