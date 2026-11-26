#include <stdio.h>

int main()
{
    int age = 0;
    char name[30];
    char city[50];

    printf("Please enter your name.\n");
    scanf(" %s", name);

    printf("Enter your age.\n");
    scanf("%d", &age);

    printf("Enter the name of the city where you live.\n");
    scanf(" %s", city);

    FILE *fp = fopen("about_me.txt", "w");

    fprintf(fp, "Name: %s.\n", name );
    fprintf(fp, "Age: %d.\n", age);
    fprintf(fp, "City: %s.\n", city);

    fclose(fp);

    fp = fopen("about_me.txt", "r");

    char line[100];

    while (fgets(line, sizeof(line), fp) != NULL)
    {

    printf("%s", line);

    }

    fclose(fp);


    return 0;
}