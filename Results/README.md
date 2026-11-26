# Results 

This C program reads student names and scores from a CSV file (results.csv), splits the students into two separate files (passed.txt for scores >= 50 and failed.txt for scores < 50), and prints the count of each group along with the top-scoring student's name to the console.

## How it works
1. The program opens results.csv in read mode, and creates passed.txt and failed.txt in write mode.
2. It uses fscanf() with the %[^,] format specifier to correctly parse strings that contain spaces up to the comma delimiter.
3. It compares each student's score against 50, writing their name and score to the appropriate file and updating statistics (counts and maximum score).
4. It closes all file streams and prints out the final counts and top student's details.

## How to compile

gcc source/Results11.c -o executable/Results11

## How to run

./executable/Results11

## Example

Input (results.csv):
Anna,87
Aram,45
Mane,92
Davit,38
Lilit,70

Output:
Passed: 3 (passed.txt)
Failed: 2 (failed.txt)
Highest score: Mane (92)