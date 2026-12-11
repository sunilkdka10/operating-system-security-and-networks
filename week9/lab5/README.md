# Lab 5: Classification of C Functions by Arguments and Return Values

## Introduction
This lab explores the classification of C functions based on two properties: whether a function accepts arguments and whether it returns a value.

## Objectives
- Understand the four types of C functions.
- Learn how arguments are passed to functions.
- Understand how functions return values.
- Implement and execute different function examples using C.

## Four Types of C Functions

1. **Without Arguments and Without Return Value**
   - Does not accept input or return a value.
   

2. **Without Arguments but With Return Value**
   - Does not accept arguments but returns a value.
   

3. **With Arguments but Without Return Value**
   - Accepts input arguments but does not return a value.
   

4. **With Arguments and With Return Value**
   - Accepts arguments and returns a result.
   

## Technologies Used
- C Programming Language
- GCC Compiler
- Ubuntu/Linux
- Terminal

## Compilation and Execution

Compile each C program separately:

```bash
gcc filename.c -o output
./output
```

Replace `filename.c` with the actual source filename.

## Key Observations
- `void` as a return type means the function does not return a value.
- A `void` parameter list indicates that the function accepts no arguments.
- The `return` statement sends a value back to the calling function and exits the function.
- All four function types are useful for designing modular and reusable programs.

## Conclusion
This lab demonstrates the four classifications of C functions based on arguments and return values. It helps develop an understanding of function declarations, parameter passing, return mechanisms, and modular programming.
