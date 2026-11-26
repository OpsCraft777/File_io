#include <stdio.h>
int main()

{
    FILE* fp = fopen("text.txt", "r");

    if(fp == NULL)
    {
        printf("File open Error.\n");
    }

    int chr = 0;
    int count = 0; // Number of capital letters.
    int second_count = 0; // Number of lowercase letters.
    int count_of_digits = 0; 
    int count_of_spaces = 0;
    int count_of_newlines = 0;
    int count_of_bytes = 0;

    while((chr = fgetc(fp)) != EOF)
    {
        if(chr >= 65 && chr <= 90)
        {
            count++;
        }

        if(chr >= 97 && chr <= 122)
        {
            second_count++;
        }

        if(chr >= 48 && chr <= 57)
        {
            count_of_digits++;
        }

        if(chr == 32)
        {
            count_of_spaces++;
        }

        if (chr == 10)
        {
            count_of_newlines++;
        }

        count_of_bytes++;
    }

    fclose(fp);

    printf("\n---- Capital Letters: %d ----\n", count);
    printf("\n---- Lowercase Letters: %d ----\n", second_count);
    printf("\n---- Digits: %d ----\n", count_of_digits);
    printf("\n---- Spaces: %d ----\n", count_of_spaces);
    printf("\n---- New Lines: %d ----\n", count_of_newlines);
    printf("\n---- All Bytes: %d ----\n", count_of_bytes);

    return 0;
}