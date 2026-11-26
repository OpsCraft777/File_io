#include <stdio.h>

int main ()

{
    FILE* fp = fopen("nums.txt", "w");
    if(fp == NULL)
    {
        printf("File Open Error.\n");
        return 1;
    }

    for(int i = 1; i <= 100; i++)
    {
        fprintf(fp,"%d\n", i);
    }

    fclose(fp);

    fp = fopen("nums.txt", "r");
    if(fp == NULL)
    {
        printf("File Open Error.\n");
        return 1;
    }

    int number = 0;
    int count = 0;
    while(fscanf(fp, "%d", &number) == 1)
    {
        if(number % 7 == 0)
        {
            printf("%d ", number);
            count++;
        }
    }

        fclose(fp);

        printf("\nCount: %d.\n", count);

    return 0;
}