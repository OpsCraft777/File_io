# Statistics  

This C program reads integers from numbers.txt until the end of the file using fscanf(), and computes their count, sum, maximum, minimum, and average.

## How it works
1. The program opens numbers.txt in read mode.
2. It loops through the file using fscanf() to read numbers one by one until EOF is reached.
3. It keeps track of the total count, sum, minimum, and maximum values.
4. After reading all numbers, it calculates the arithmetic mean (average) and prints the results.

## How to compile

gcc source/Statistics3.c -o executable/Statistics3

## How to run

./executable/Statistics3

## Example

Input (numbers.txt):
12 7 -3 45
8 0 19

Output:
Count: 7
Sum: 88
Maximum: 45
Minimum: -3
Average: 12.57