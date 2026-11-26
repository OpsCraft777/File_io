# File info

This C program gets a filename from the user, opens it using open(), determines its total size in bytes using lseek(fd, 0, SEEK_END), resets the file pointer to the beginning, and reads the file byte by byte using read() until a newline character or EOF is encountered to print the first line.

## How it works
1. The program prompts the user for a filename and opens the file in read-only mode using open().
2. It uses lseek() with SEEK_END to calculate and print the file size in bytes.
3. It resets the file offset back to the beginning of the file using lseek() with SEEK_SET.
4. It reads the file character by character using read() until it finds a newline character (`\n`) or reaches the end of the file, printing the first line.
5. It closes the file descriptor using close().

## How to compile

gcc source/File_size_and_first_line4.c -o executable/File_size_and_first_line4

## How to run

./executable/File_size_and_first_line4

## Example

Input:
text.txt

Input (text.txt):
Hello World 2026
C is fun
File I/O in 3 steps

Output:
File size: 46 bytes
First line: Hello World 2026