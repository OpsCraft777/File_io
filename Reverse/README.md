# Reverse 

This C program reverses the content of input.txt (from the last byte to the first) and writes it to reversed.txt without reading the entire file into an array. It uses lseek() to determine the file size, then loops backwards to read each byte one by one using read() and lseek(), writing them into the new file using write().

## How it works
1. The program opens input.txt in read-only mode and creates/opens reversed.txt for writing using open().
2. It uses lseek() with SEEK_END to find the total size (in bytes) of the input file.
3. It runs a loop from the last byte position down to 0, positioning the file offset with lseek(fd, i, SEEK_SET) and reading a single byte using read().
4. It writes each read byte immediately into reversed.txt using write().
5. It closes both file descriptors upon completion.

## How to compile

gcc source/Reverse10.c -o executable/Reverse10

## How to run

./executable/Reverse10

## Example

Input (input.txt):
Hello, World! System calls are fun.

Output (reversed.txt):
.nuf era sllac metsyS !dlroW ,olleH