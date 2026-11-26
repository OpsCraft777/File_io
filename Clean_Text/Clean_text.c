#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>

int main()
{
    char buf[256];
    int fd1 = 0; // For dirty.txt file.
    int fd2 = 0; // For clean.txt file.
    int byte_size1 = 0; // Byte size of dirty.txt.
    int byte_size2 = 0; // Byte size of clean.txt.

    fd1 = open("dirty.txt", O_RDONLY);

    if (fd1 == -1)
    {
    perror("dirty.txt");
    return 1;
    }

    fd2 = open("clean.txt", O_RDWR | O_CREAT | O_TRUNC, 0644);

    if (fd2 == -1)
    {
    perror("clean.txt");
    close(fd1);
    return 1;
    }

    byte_size1 = lseek(fd1, 0, SEEK_END);
    lseek(fd1, 0, SEEK_SET);

    if (byte_size1 < 0 || byte_size1 >= sizeof(buf))
    {
        printf("File size error or file is too large.\n");
        close(fd1);
        close(fd2);
        return 1;
    }

    ssize_t bytes_read = read(fd1, buf, byte_size1);

    if (bytes_read < 0)
    {
        printf("File Read Error.\n");
        close(fd1);
        close(fd2);
        return 1;
    }

    int new_byte_size = (int)bytes_read;

    for (int i = 0; i + 1 < new_byte_size; i++)
    {
        if ((buf[i] == ' ' || buf[i] == '\t' || buf[i] == '\n') &&
            (buf[i + 1] == ' ' || buf[i + 1] == '\t' || buf[i + 1] == '\n'))
        {
            for (int j = i; j < new_byte_size - 1; j++)
            {
                buf[j] = buf[j + 1];
            }

            new_byte_size--;
            i--;
        }
    }

    int byte_size = byte_size1 - new_byte_size;

    ssize_t bytes_written = write(fd2, buf, new_byte_size);

    if (bytes_written < 0)
    {
        printf("File Write Error.\n");
        close(fd1);
        close(fd2);
        return 1;
    }

    lseek(fd2, 0, SEEK_SET);

    byte_size2 = (int)bytes_written;

    char buf2[257];

    ssize_t bytes_read2 = read(fd2, buf2, byte_size2);

    if (bytes_read2 < 0)
    {
        printf("File Read Error.\n");
        close(fd1);
        close(fd2);
        return 1;
    }

    buf2[bytes_read2] = '\0';

    close(fd1);
    close(fd2);

    printf("Size of the dirty.txt file: %d.\n", byte_size1);
    printf("The file size was reduced by %d bytes.\n", byte_size);

    printf("\nThe contents of the clean.txt file:\n%s\n", buf2);

    return 0;
}