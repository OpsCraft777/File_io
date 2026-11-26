 # Uppercase 

This C program opens input.txt using open(), reads it in 64-byte chunks using read(), converts every lowercase English letter to uppercase, and writes the result to upper.txt using write(), finally printing the total bytes read and the total number of characters converted.

## How it works
1. The program opens input.txt in read-only mode and opens/creates upper.txt for writing using open().
2. It reads the input file in 64-byte chunks into a buffer using read().
3. It checks each character in the buffer, converts lowercase letters to uppercase using toupper(), and tracks the total bytes read and characters converted.
4. It writes the processed chunk to upper.txt using write().
5. It closes both file descriptors and prints the final statistics to the console.

## How to compile

gcc source/Uppercase9.c -o executable/Uppercase9

## How to run

./executable/Uppercase9

## Example

Input (input.txt):
Hello, World! System calls are fun.

Output:
Read 36 bytes, converted 24 letters

Output (upper.txt):
HELLO, WORLD! SYSTEM CALLS ARE FUN.