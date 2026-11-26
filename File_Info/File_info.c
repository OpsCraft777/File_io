#include <stdio.h>
#include <string.h>
#include <fcntl.h>
#include <unistd.h>

int main ()

{

    char filename[20];
    int size_of_bytes = 0;
    char buf[20];
    char ch = '0'; // For checking \n.
    int buf_index = 0;

   do
   {
     printf("Please enter the name of the file.\n");
     scanf("%19s", filename);

     if (strcmp(filename, "text.txt") != 0)
     {
        printf("The file name is incorrect. Please try again.\n");
     }
     
   } while (strcmp(filename, "text.txt") != 0);

   int fd = open(filename, O_RDONLY);
   if (fd == -1)
   {
    printf("File Open Error.\n");
    return 1;
   }

   size_of_bytes = lseek(fd, 0, SEEK_END);
   printf("File Size: %d bytes.\n", size_of_bytes);

   lseek(fd, 0, SEEK_SET);

   while(buf_index < 19 && read(fd, &ch, 1) == 1)
   {
    if(ch == '\n')
    break;

    buf[buf_index] = ch;
    buf_index++; 
   }

   buf[buf_index] = '\0';

   printf("First Line: %s\n", buf);

   close(fd);


  return 0;
}