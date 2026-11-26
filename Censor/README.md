# Censor

This C program reads text.txt character by character using fgetc(), replaces all English vowels (a, e, i, o, u, A, E, I, O, U) with an asterisk (*), writes the result to censored.txt using fputc(), and prints the total number of replaced vowels to the console.

## How it works
1. The program opens text.txt in read mode and creates/opens censored.txt in write mode.
2. It loops through the input file character by character using fgetc() until EOF is reached.
3. It checks if each character is an English vowel (case-insensitive). If it is a vowel, it replaces it with '*' and increments the replacement counter; otherwise, it keeps the character as is.
4. It writes each character (original or replaced) to censored.txt using fputc().
5. It closes both file streams and prints the final count of replaced vowels.

## How to compile

gcc source/Censored_vowels3.c -o executable/Censored_vowels3

## How to run

./executable/Censored_vowels3

## Example

Input (text.txt):
Hello World

Output (censored.txt):
H*ll* W*rld

Output (Console):
Replaced 3 vowels