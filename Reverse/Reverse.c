#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>
int main()
{
    int fd1 = open("input.txt", O_RDONLY);
    int fd2 = open("reversed.txt", O_RDWR | O_CREAT | O_TRUNC, 0644);
    if(fd1 == -1|| fd2 == -1)
    {
        perror("Open");
    }

    off_t size = lseek(fd1, 0, SEEK_END);

    char ch;

    for(off_t i = 1 ; i <= size; i++)
    {
        lseek(fd1, -i, SEEK_END );
        read(fd1, &ch, 1 );
        write(fd2, &ch, 1 );

    }

    lseek(fd2, 0, SEEK_SET);
    
    char buff[100];

    read(fd2, buff, size);
    printf("%s\n", buff);

    close(fd1);
    close(fd2);

    return 0;
}