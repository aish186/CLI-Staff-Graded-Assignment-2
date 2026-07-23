#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>
#include <string.h>

int main()
{
    int fd;
    char data[100];

    // Create and open file
    fd = open("employee.txt", O_CREAT | O_RDWR, 0644);

    // Write employee records
    write(fd, "101 Rahul\n", 10);
    write(fd, "102 Priya\n", 10);
    write(fd, "103 Aman\n", 9);

    // Update second record
    lseek(fd, 10, SEEK_SET);
    write(fd, "102 Neha\n", 9);

    // Read file from beginning
    lseek(fd, 0, SEEK_SET);

    int bytes = read(fd, data, sizeof(data)-1);
    data[bytes] = '\0';

    printf("Employee Records:\n%s", data);

    close(fd);

    return 0;
}
