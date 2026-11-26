# Grades 

This C program gets 5 student names and scores from the user, writes them to grades.txt using fprintf(), closes and reopens the file for reading, and uses fscanf() to compute and display the average grade and the top-performing student's name and score.

## How it works
1. The program prompts the user to enter names and scores for 5 students.
2. It opens grades.txt in write mode and stores each student's details on a new line using fprintf().
3. It closes the file, then reopens it in read mode.
4. It reads the data back using fscanf(), calculates the total sum for the average score, tracks the maximum score and student, and prints the final results.

## How to compile

gcc source/Grades01.c -o executable/Grades01

## How to run

./executable/Grades01

## Example

Input:
Anna 87
Aram 45
Mane 92
Davit 70
Lilit 66

Output (grades.txt & Console):
Average grade: 72.00
Top student: Mane (92)