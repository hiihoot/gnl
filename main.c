#include "get_next_line_bonus.h"


char    read_f(int fd, char *file)
{
    if (file)
    {
        printf("%s", file);
        free(file);
    }

    close(fd);

}

int	main(void)
{
	int	fd1;
	int	fd2;
	int	fd3;

    char *file1;
    char *file2;
    char *file3;

	fd1 = open("file1.txt", O_RDONLY);
	fd2 = open("file2.txt", O_RDONLY);
	fd3 = open("file3.txt", O_RDONLY);

    file1 = get_next_line(fd1);
    file2 = get_next_line(fd2);
    file3 = get_next_line(fd3);

    read_f(fd1, file1);
    read_f(fd2, file2);
    read_f(fd3, file3);

	return (0);
}