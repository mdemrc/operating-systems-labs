# Example 01 – Basic Read and Write System Calls

## Purpose
This program demonstrates the use of basic UNIX system calls `read()` and `write()` for input and output operations.

## System Calls / Functions Used
- `write(int fd, const void *buf, size_t count)` - Writes data to a file descriptor
- `read(int fd, void *buf, size_t count)` - Reads data from a file descriptor
- `printf()` - Standard library function for formatted output

## How It Works
1. The program first uses `write()` to output "Hello\n" to stdout (file descriptor 1)
2. The return value of `write()` (number of bytes written) is stored in `n` and printed
3. Then `read()` reads up to 30 bytes from stdin (file descriptor 0) into buffer `b`
4. Finally, `write()` outputs the read content back to stdout

### File Descriptors
- 0 = stdin (standard input)
- 1 = stdout (standard output)
- 2 = stderr (standard error)

## How to Compile and Run
```bash
$ gcc main.c -o app
$ ./app
```
