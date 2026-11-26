# Multiples 

This C program writes numbers from 1 to 100 into a file named nums.txt using fprintf(), with one number per line. Then it opens the file for reading, uses fscanf() to read the numbers back, prints only those that are multiples of 7, and displays their total count.

## How it works
1. The program opens nums.txt in write mode (`"w"`).
2. It loops from 1 to 100 and writes each number on a new line using fprintf().
3. It closes the file and reopens it in read mode (`"r"`).
4. It loops through the file using fscanf() to read each number, checks if it is divisible by 7 (`number % 7 == 0`), prints it, and increments the counter.
5. It closes the file and prints the final count of multiples found.

## How to compile

gcc source/Multiples_of_seven2.c -o executable/Multiples_of_seven2

## How to run

./executable/Multiples_of_seven2

## Example

Output:
7 14 21 28 35 42 49 56 63 70 77 84 91 98
Count: 14