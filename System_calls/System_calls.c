#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>

int main()
{
    int fd = 0;
    char buf[] = "Line one.\nLine two.\nLine three.\n";
    char buf2[100];
    int count_of_bytes = 0;

    fd = open("hello.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644 );

    if (fd == -1)
    {
        perror("File open error.\n");
        return 1;
    }

    write(fd, buf, sizeof(buf) - 1);

    close(fd);

    fd = open("hello.txt", O_RDONLY);

    if (fd == -1)
    {
        perror("File open error.\n");
        return 1;
    }

    count_of_bytes = read(fd, buf2, sizeof(buf2) - 1);

    if (count_of_bytes >= 0)
    {
    buf2[count_of_bytes] = '\0';
    }

    close(fd);

    printf("Were read %d bytes.\n", count_of_bytes);
    printf("%s", buf2);

    return 0;
}