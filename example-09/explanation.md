# Example 09 – Process Image Replacement with execl()

## Purpose
This program demonstrates how to replace a process image using the `execl()` system call.

## System Calls / Functions Used
- `fork()` - Creates a new process by duplicating the calling process
- `execl(const char *path, const char *arg, ...)` - Replaces current process image with a new program
- `wait(int *status)` - Waits for any child process to terminate
- `getpid()` - Returns the process ID of the calling process
- `printf()` - Standard library function for formatted output
- `sleep()` - Suspends execution (will not execute after successful exec)

## How It Works
1. Parent creates a child process using `fork()`
2. Child prints its PID
3. Child calls `execl("/bin/ps", "ps", NULL)` to replace its image with the `ps` command
4. After `execl()`, the child process is completely replaced by `ps`
5. The `sleep(10)` after `execl()` never executes (process image is replaced)
6. Parent waits for child to finish using `wait(NULL)`
7. Parent prints its PID

### execl() Parameters
- First argument: Full path to the executable (`/bin/ps`)
- Second argument: Name of the program (`ps`)
- Remaining arguments: Command line arguments
- Last argument: Must be `NULL` to terminate the list

### Important Note
Code after `execl()` only executes if `execl()` fails. On success, the process image is completely replaced.

## How to Compile and Run
```bash
$ gcc main.c -o app
$ ./app
```
