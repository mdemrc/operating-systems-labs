# Example 02 – File Creation and Writing with open()

## Purpose
This program demonstrates how to create a file and write data to it using the `open()` and `write()` system calls.

## System Calls / Functions Used
- `read(int fd, void *buf, size_t count)` - Reads data from a file descriptor
- `open(const char *pathname, int flags, mode_t mode)` - Opens or creates a file
- `write(int fd, const void *buf, size_t count)` - Writes data to a file descriptor

## How It Works
1. The program reads up to 10 bytes from stdin into buffer `buf`
2. It creates (or opens) a file named "target" with:
   - `O_CREAT` - Create file if it doesn't exist
   - `O_WRONLY` - Open for writing only
   - `0642` - File permissions (rw-r---w-)
3. The read data is written to the "target" file

### File Permission 0642
- Owner: read + write (6)
- Group: read (4)
- Others: write (2)

## How to Compile and Run
```bash
$ gcc main.c -o app
$ ./app
```
