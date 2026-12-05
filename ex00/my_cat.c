#include <fcntl.h>   // For open() and O_RDONLY
#include <unistd.h>  // For read(), write(), close()

int main(int argc, char **argv)
{
    int fd;
    char buffer[1024];
    ssize_t bytes_read;

    for (int i = 1; i < argc; i++)
    {
        fd = open(argv[i], O_RDONLY);
        if (fd == -1)
        {
            continue;
        }

        while ((bytes_read = read(fd, buffer, sizeof(buffer))) > 0)
        {
            write(1, buffer, bytes_read);
        }

        close(fd);
    }

    return 0;
}