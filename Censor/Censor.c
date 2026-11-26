#include <stdio.h>

int main ()

{
    FILE* fp1 = fopen("text.txt", "r");
    FILE* fp2 = fopen("censored.txt", "w+"); 
    if (fp1 == NULL || fp2 == NULL)
    {
        printf("File Open Error.\n");
        return 1;
    }
    
    char ch = '0';
    int count = 0;
    char contents1[30]; // contents of text.txt.
    char contents2[30]; // contents of censored.txt.

    while((ch = fgetc(fp1)) != EOF)
    {
        if(ch == 'a' || ch == 'e' || ch == 'o' || ch == 'i' || ch == 'u'|| ch == 'A' || ch == 'E' || ch == 'I' || ch == 'U' || ch == 'O')
        {
            fputc('*',fp2);
            count++;
        }
        else 
        {
            fputc(ch,fp2);
        }
    }
    
    fseek(fp1, 0, SEEK_SET);
    fseek(fp2, 0, SEEK_SET);

    fgets(contents1, sizeof(contents1), fp1);
    fgets(contents2, sizeof(contents1), fp2);

    fclose(fp1);
    fclose(fp2);

    printf("Contents of tetx.txt: %s\n", contents1);
    printf("Contents of censored.txt: %s\n ", contents2);
    printf("%d vowels were replaced.\n", count);

    return 0;
}