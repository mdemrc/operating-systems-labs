# Example 06 – Multiple Child Processes with fork() and waitpid()

## Purpose
This program demonstrates how to create multiple child processes using `fork()` and how to wait for a specific child process using `waitpid()`.

## System Calls / Functions Used
- `fork()` - Creates a new process by duplicating the calling process
- `getpid()` - Returns the process ID of the calling process
- `getppid()` - Returns the parent process ID of the calling process
- `waitpid(pid_t pid, int *status, int options)` - Waits for a specific child process
- `printf()` - Standard library function for formatted output

## How It Works
1. Parent process calls `fork()` to create first child (p)
2. First child prints its PID and parent's PID
3. Parent calls `fork()` again to create second child (q)
4. Second child prints its PID and parent's PID
5. Parent uses `waitpid(p, NULL, 0)` to wait for first child to finish
6. Parent prints its own PID and both children's PIDs

### waitpid() Parameters
- First argument: PID of the child to wait for
- Second argument: Pointer to store exit status (NULL if not needed)
- Third argument: Options (0 for default blocking behavior)

### Process Tree
```
Parent
├── First Child (p)
└── Second Child (q)
```

## How to Compile and Run
```bash
$ gcc main.c -o app
$ ./app
```
