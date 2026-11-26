#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>
int main ()
{
   int fd1 = open("input.txt", O_RDONLY);
   int fd2 = open("upper.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);

    if (fd1 == -1 || fd2 == -1)
    {
        perror("open");
        return 1;
    }

    char buf[64];
    int bytes = 0;
    int changed = 0;

    bytes = read(fd1, buf, 64);
    
    for(int i = 0; i < bytes; i++)
    {
        if(buf[i] >= 97 && buf[i] <= 122)
        {
            buf[i] -= 32;
            changed++;
        }
    }

    write(fd2, buf, bytes);

    printf("Were read: %d bytes and were changed: %d letters.\n", bytes, changed);

    close(fd1);
    close(fd2);

    return 0;
}