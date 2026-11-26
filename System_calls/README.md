# System calls

This C program creates a file named hello.txt using the low-level system call open() with flags O_WRONLY | O_CREAT | O_TRUNC and permission 0644, writes three lines using write(), closes the file, reopens it in O_RDONLY mode, and reads its entire content into a 100-byte buffer using read(), finally printing the read bytes count and the content to the screen.

## How it works
1. The program opens (or creates) hello.txt using open() with write-only, creation, and truncation flags.
2. It writes three separate lines into the file using the write() system call.
3. It closes the file descriptor using close().
4. It reopens the file in read-only mode (O_RDONLY).
5. It reads the contents into a buffer using read(), manually handles string termination since read() doesn't add '\0', and prints both the byte count and the text.

## How to compile

gcc source/System_calls7.c -o executable/System_calls7

## How to run

./executable/System_calls7

## Example

Output:
Read 29 bytes:
Line one
Line two
Line three