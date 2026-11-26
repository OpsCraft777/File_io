# Text_Analysis

This C program reads text.txt character by character using fgetc() and counts uppercase letters, lowercase letters, digits, spaces, lines, and total characters (bytes).

## How it works
1. The program opens text.txt in read mode.
2. It loops through the file character by character using fgetc() until EOF is reached.
3. It checks each character using functions like isupper(), islower(), isdigit(), and isspace() to increment the respective counters, while also counting newlines for total lines and total bytes.
4. It closes the file and prints out the final statistics.

## How to compile

gcc source/Text_Analysis4.c -o executable/Text_Analysis4

## How to run

./executable/Text_Analysis4

## Example

Input (text.txt):
Hello World 2026
C is fun
File I/O in 3 steps

Output:
Uppercase letters: 6
Lowercase letters: 23
Digits: 5
Spaces: 8
Lines: 3
Total bytes: 46