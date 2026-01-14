# Mini Shell (C)

A basic Unix-like shell implemented in C that executes user commands using system-level programming concepts.

## Features
- Executes user-entered commands
- Uses process creation and management
- Runs in a Linux environment
- Argument parsing
- Process creation using fork()
- Program execution using execvp()
- Signal handling (Ctrl+C)
- Graceful EOF handling

## Tech Stack
- C
- Linux

## Learning Outcomes
- Understanding how shells work internally
- Process handling and system calls
- Debugging and compiling C programs
- 
## Concepts Used
- fork(), execvp(), wait()
- Signals (SIGINT)
- Standard input handling
- Error handling in C

## How to Run
```bash
gcc shell.c -o minishell
./minishell
