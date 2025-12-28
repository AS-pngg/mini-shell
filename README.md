# Mini Shell (C)

A simple Unix shell written in C that demonstrates
core operating system concepts.

## Features
- Execute external commands
- Argument parsing
- Process creation using fork()
- Program execution using execvp()
- Signal handling (Ctrl+C)
- Graceful EOF handling

## Concepts Used
- fork(), execvp(), wait()
- Signals (SIGINT)
- Standard input handling
- Error handling in C

## How to Run
```bash
gcc shell.c -o minishell
./minishell
