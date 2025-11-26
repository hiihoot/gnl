#include <unistd.h>
#include <fcntl.h>
#include <stdio.h>
#include "get_next_line.h"

int main()
{
    int fd = open("test.txt", O_RDONLY);
    char    *next_line;

    printf("%s", get_next_line(fd));

    close(fd);
    return 0;
}