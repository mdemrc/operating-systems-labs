# Example 08 – Zombie Process

## Purpose
This program demonstrates the concept of a zombie process, where the child process terminates but the parent has not yet collected its exit status.

## System Calls / Functions Used
- `fork()` - Creates a new process by duplicating the calling process
- `wait(int *status)` - Waits for any child process to terminate
- `sleep(unsigned int seconds)` - Suspends execution for a specified number of seconds
- `getpid()` - Returns the process ID of the calling process
- `getppid()` - Returns the parent process ID of the calling process
- `printf()` - Standard library function for formatted output

## How It Works
1. Parent creates a child process using `fork()`
2. Child prints its PID and parent's PID, then exits immediately
3. Parent calls `wait(NULL)` to collect child's exit status
4. Parent sleeps for 3 seconds, then prints its info

### Zombie Process
- A zombie process is a process that has completed execution but still has an entry in the process table
- This occurs when the parent hasn't called `wait()` to read the child's exit status
- In this example, `wait()` is called so the zombie state is brief
- To see a zombie, you would need to remove `wait()` and add sleep before parent exits

### Note
In this code, `wait(NULL)` prevents the zombie state. The zombie concept is demonstrated by the timing between child exit and parent's `wait()` call.

## How to Compile and Run
```bash
$ gcc main.c -o app
$ ./app
```
