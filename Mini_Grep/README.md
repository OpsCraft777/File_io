# Mini Grep

This C program gets a filename and a search keyword from the user, reads the file line by line using fgets(), and prints only the lines containing the keyword along with their line numbers, finally displaying the total count of matching lines using strstr().

## How it works
1. The program receives the filename and the search word from standard input.
2. It opens the specified file in read mode.
3. It reads the file line by line using fgets() while keeping track of the line numbers.
4. It checks if the search word exists in the current line using strstr(). If found, it prints the line number and the line, then increments the match counter.
5. It closes the file and prints the total number of lines where the word was found.

## How to compile

gcc source/Mini_Grep5.c -o executable/Mini_Grep5

## How to run

./executable/Mini_Grep5

## Example

Input:
log.txt ERROR

Input (log.txt):
[INFO] Server started
[ERROR] Disk is full
[INFO] User Anna logged in
[ERROR] Connection lost

Output:
2: [ERROR] Disk is full
4: [ERROR] Connection lost
Found in 2 lines.