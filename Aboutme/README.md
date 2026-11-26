# About Me 

This C program gets the user's name, age, and city, creates a file using fopen(), and writes the data in three lines using fprintf(). Then it closes the file, reopens it for reading, and prints it line by line using fgets().

## How it works
1. The program receives user input for name, age, and city.
2. It creates and opens about_me.txt in write mode.
3. It writes the user details into the file in three lines using fprintf().
4. It closes the file, reopens it in read mode, and displays its contents line by line using fgets().

## How to compile

gcc source/Aboutme1.c -o executable/Aboutme1

## How to run

./executable/Aboutme1

## Example

Please enter your name, age, and city:
Anna 19 Yerevan

Output:
Name: Anna
Age: 19
City: Yerevan