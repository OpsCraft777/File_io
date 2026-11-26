#include <stdio.h>
#include <string.h>

int main()
{
    FILE* fp1 = fopen("results.csv", "r"); 
    FILE* fp2 = fopen("passed.txt", "w"); // Info about students who pass the exam.
    FILE* fp3 = fopen("failed.txt", "w"); // Info about students who did not pass the exam.
    if (fp1 == NULL || fp2 == NULL || fp3 == NULL)
    {
        printf("File Open Error.\n");
        return 1;
    }

    char name[20];
    int grade = 0;
    int max_score = 0;
    char name2[20]; // Name of the student with the highest grade.
    int count_of_fp2 = 0;
    int count_of_fp3 = 0;

    while (fscanf(fp1, " %19[^,],%d", name, &grade) == 2)
    {
        if (grade >= 50)
        {
            fprintf(fp2, "%s,%d.\n", name, grade);
            count_of_fp2++;
        }
        else
        {
            fprintf(fp3, "%s,%d.\n", name, grade);
            count_of_fp3++;
        }

        if(grade > max_score)
        {
            max_score = grade;
            strcpy(name2,name);
            
        }

    }

    fclose(fp1);
    fclose(fp2);
    fclose(fp3);

    printf("Passed: %d (passed.txt).\n", count_of_fp2);
    printf("Failed: %d (failed.txt).\n", count_of_fp3);
    printf("Student with the highest grade: %s.%d\n", name2, max_score);

    return 0;
}