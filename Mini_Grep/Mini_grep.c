#include <stdio.h>
#include <string.h>
int main ()
{
    char word[50];
    char name_of_file[50];

    printf("Please enter the search word.\n");
    scanf("%49s", word);

    do
    {
        printf("Enter the name of the file.\n");
        scanf("%49s", name_of_file);

        if(strcmp(name_of_file, "log.txt"))
        {
        printf("Such a file does not exist, try again.\n");
        }


    } while (strcmp(name_of_file, "log.txt"));


    FILE * fp = fopen(name_of_file, "r");

    if (fp == NULL)
    {
        printf("File open error!\n");
        return 1;
    }


    char str[150];
    int line = 0;
    char *p;
    int found = 0;

    while(fgets(str, sizeof(str), fp) != NULL )
    {
        line++;

        if((p = strstr(str, word)) != NULL)
        {
            printf("%d. %s", line, str);
            found = 1;
        }
    }

        if(found == 0)
        {
            printf("Word not found!\n");
        }
    

    fclose(fp);

    return 0;
}