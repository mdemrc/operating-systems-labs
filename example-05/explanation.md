# Example 05 – Process Creation with fork()

## Purpose
This program demonstrates how to create a new process using the `fork()` system call and how to identify parent and child processes.

## System Calls / Functions Used
- `fork()` - Creates a new process by duplicating the calling process
- `getpid()` - Returns the process ID of the calling process
- `getppid()` - Returns the parent process ID of the calling process
- `printf()` - Standard library function for formatted output

## How It Works
1. Prints "before fork" message
2. Calls `fork()` to create a child process
3. `fork()` returns:
   - `0` in the child process
   - Child's PID in the parent process
   - `-1` on error
4. Child process prints its own PID and parent's PID
5. Parent process prints child's PID and its own PID

### Process Behavior
- After `fork()`, both parent and child continue execution from the same point
- Each process has its own copy of variables
- The child is an exact copy of the parent at the time of fork

## How to Compile and Run
```bash
$ gcc main.c -o app
$ ./app
```
