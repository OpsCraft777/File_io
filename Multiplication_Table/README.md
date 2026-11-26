# Multiplication table

This C program creates a file named table.txt using fopen() and writes the 1 to 10 multiplication table in a 10x10 format using fprintf() with column alignment (%4d specifier).

## How it works
1. The program opens table.txt in write mode.
2. It uses nested loops to calculate products from 1x1 to 10x10.
3. It formats each number with %4d to align the columns properly and writes them to the file.
4. It closes the file after writing is complete.

## How to compile

gcc source/Multiplication_Table2.c -o executable/Multiplication_Table2

## How to run

./executable/Multiplication_Table2

## Example (First 3 lines in table.txt)

cat table.txt

Output:
   1   2   3   4   5   6   7   8   9  10
   2   4   6   8  10  12  14  16  18  20
   3   6   9  12  15  18  21  24  27  30