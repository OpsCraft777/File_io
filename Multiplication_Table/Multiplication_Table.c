#include <stdio.h>

int main()
{
    FILE* fp = fopen("table.txt", "w");

    for(int i = 1; i <= 10; ++i)
    {

        for(int j = 1; j <= 10; ++j)
    {

        fprintf(fp, "%4d", i * j);

    }

    fprintf(fp, "\n");

    }

    fclose(fp);

    return 0;
}