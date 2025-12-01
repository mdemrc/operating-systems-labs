# Example 03 – File Seeking with lseek()

## Purpose
This program demonstrates the use of `lseek()` system call to move the file pointer within a file.

## System Calls / Functions Used
- `open(const char *pathname, int flags)` - Opens a file
- `read(int fd, void *buf, size_t count)` - Reads data from a file descriptor
- `write(int fd, const void *buf, size_t count)` - Writes data to a file descriptor
- `lseek(int fd, off_t offset, int whence)` - Repositions the file offset

## How It Works
1. Opens a file named "seeking" in read/write mode (O_RDWR)
2. Reads first 10 bytes into buffer and writes to stdout (displays "1234567890")
3. Uses `lseek()` to skip 10 bytes forward from current position (SEEK_CUR)
4. Reads next 10 bytes and writes to stdout (displays "abcdefghij")

### lseek() Parameters
- `SEEK_SET` - Offset from beginning of file
- `SEEK_CUR` - Offset from current position
- `SEEK_END` - Offset from end of file

### Test File Content
The "seeking" file should contain: `1234567890abcdefghijx1x2x3x4x5`

## How to Compile and Run
```bash
$ echo "1234567890abcdefghijx1x2x3x4x5" > seeking
$ gcc main.c -o app
$ ./app
```
