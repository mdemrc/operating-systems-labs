# Example 10 – Thread Creation with pthread

## Purpose
This program demonstrates how to create and manage threads using the POSIX pthread library.

## System Calls / Functions Used
- `pthread_create(pthread_t *thread, const pthread_attr_t *attr, void *(*start_routine)(void *), void *arg)` - Creates a new thread
- `pthread_join(pthread_t thread, void **retval)` - Waits for a thread to terminate
- `sleep(unsigned int seconds)` - Suspends execution for a specified number of seconds
- `printf()` - Standard library function for formatted output

## How It Works
1. Main program declares a thread variable `a_thread`
2. `pthread_create()` creates a new thread that executes `thread_function`
3. `pthread_join()` makes main program wait for the thread to finish
4. Thread prints "Inside Thread" and numbers 0-4 with 1 second delay
5. After thread finishes, main prints "Inside Main Program" and numbers 20-24

### pthread_create() Parameters
- First argument: Pointer to thread identifier
- Second argument: Thread attributes (NULL for default)
- Third argument: Function to be executed by the thread
- Fourth argument: Argument to pass to the function (NULL if none)

### pthread_join() Behavior
- Blocks the calling thread until the specified thread terminates
- If you comment out `pthread_join()`, main and thread will run concurrently

## How to Compile and Run
```bash
$ gcc main.c -o app -lpthread
$ ./app
```

**Note:** The `-lpthread` flag is required to link the pthread library.
