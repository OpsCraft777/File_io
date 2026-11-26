#include <stdio.h>
int main()
{
    int x;
    int count = 0;
    int sum = 0;
    int largest = 0;
    int smallest = 0;
    double average = 0.0;

    FILE *fp = fopen("numbers.txt", "r");

    if (fp == NULL)
    {
        printf("File open error!\n");
        return 1;
    }

    
    if (fscanf(fp, "%d", &x) != 1)
    {
        printf("File is empty!\n");
        fclose(fp);
        return 1;
    }
    largest = smallest = x;
    count = 1;
    sum = x;

    
    while (fscanf(fp, "%d", &x) == 1)
    {
        count++;

        sum += x;

        if (x > largest)
        {
            largest = x;
        }

        if (x < smallest)
        {
            smallest = x;
        }
    }

    average = (double)sum / count;

    printf("\n--- Count: %d. ---\n", count);
    printf("\n--- Sum: %d. ---\n", sum);
    printf("\n--- Largest: %d. ---\n", largest);
    printf("\n--- Smallest: %d. ---\n", smallest);
    printf("\n--- Average: %.2f. ---\n", average);

    fclose(fp);

    return 0;
}