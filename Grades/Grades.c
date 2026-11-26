#include <stdio.h>
#include <string.h>

int main()
{
    float grade = 0.0;
    char name[20];

    printf("Please enter the names and grades of 5 students.\n");

    FILE* fp = fopen("grades.txt", "w");
    if(fp == NULL)
    {
        printf("Erorr File Open.\n");
        return 1;
    }

    for(int i = 0; i < 5; i++)
    {
        scanf("%s %f", name, &grade);
        fprintf(fp,"%s %.2f\n", name, grade);
    }

    fclose(fp);

    fp = fopen("grades.txt", "r");
    if(fp == NULL)
    {
        printf("Erorr File Open.\n");
        return 1;
    }

   
    char best_student[20];
    float average_grade = 0.0;
    float max_grade = 0.0;

    while(fscanf(fp,"%s %f",name, &grade) == 2)
    {
        if (grade > max_grade)
        {
            max_grade = grade;
            strcpy(best_student,name);
        }

        average_grade += grade;
    }

    average_grade /= 5;

    fclose(fp);

    printf("Average Grade: %.2f\n", average_grade);
    printf("Best Student: %s %.2f\n", best_student,max_grade);

    return 0;
}