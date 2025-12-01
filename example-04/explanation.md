# Example 04 – Duplicating File Descriptors with dup()

## Purpose
This program demonstrates how to duplicate a file descriptor using the `dup()` system call.

## System Calls / Functions Used
- `open(const char *pathname, int flags)` - Opens a file and returns a file descriptor
- `dup(int oldfd)` - Creates a copy of the file descriptor
- `printf()` - Standard library function for formatted output

## How It Works
1. Opens a file named "dup" in read-only mode (O_RDONLY)
2. Prints the original file descriptor number
3. Uses `dup()` to create a duplicate of the file descriptor
4. Prints the new file descriptor number

### dup() Behavior
- `dup()` returns the lowest-numbered unused file descriptor
- Both file descriptors refer to the same open file
- They share the same file offset and status flags

## How to Compile and Run
```bash
$ touch dup
$ gcc main.c -o app
$ ./app
```
