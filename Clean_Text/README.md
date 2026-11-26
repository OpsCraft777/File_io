# Clean text

This C program reads dirty.txt using low-level system calls with a 256-byte buffer, removes multiple consecutive spaces, strips empty lines, and writes the cleaned content to clean.txt. Finally, it uses lseek() to determine and compare the sizes of both files, printing the size difference.

## How it works
1. The program opens dirty.txt in read-only mode and creates/opens clean.txt for writing using open().
2. It reads dirty.txt in chunks into a 256-byte buffer using read().
3. It filters the characters on the fly, tracking the last written character to collapse consecutive spaces into a single space and discard empty lines.
4. It writes the filtered output to clean.txt using write().
5. It uses lseek() with SEEK_END on both file descriptors to measure their sizes, calculates the byte reduction, and prints the results.

## How to compile

gcc source/Text_Cleanup6.c -o executable/Text_Cleanup6

## How to run

./executable/Text_Cleanup6

## Example

Input (dirty.txt):
Hello    world!


This   is   a   test.

Output (clean.txt):
Hello world!
This is a test.

Output (Console):
Dirty file size: 38 bytes
Clean file size: 28 bytes
File size reduced by: 10 bytes