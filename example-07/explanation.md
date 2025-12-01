# Example 07 – Orphan Process

## Purpose
This program demonstrates the concept of an orphan process, where the parent process terminates before the child process.

## System Calls / Functions Used
- `fork()` - Creates a new process by duplicating the calling process
- `sleep(unsigned int seconds)` - Suspends execution for a specified number of seconds
- `getpid()` - Returns the process ID of the calling process
- `getppid()` - Returns the parent process ID of the calling process
- `printf()` - Standard library function for formatted output

## How It Works
1. Parent creates a child process using `fork()`
2. Child sleeps for 10 seconds
3. Parent sleeps for only 2 seconds, then prints its info and exits
4. When parent exits, child becomes an orphan
5. The orphan child is adopted by the init process (PID 1) or systemd
6. After 10 seconds, child wakes up and prints its info
7. Child's parent PID will now be 1 (or init/systemd PID)

### Orphan Process
- An orphan process is a process whose parent has terminated
- The kernel automatically re-parents orphan processes to init (PID 1)
- This ensures all processes have a parent to collect their exit status

## How to Compile and Run
```bash
$ gcc main.c -o app
$ ./app
```
