/*
Write application which accept file name from user and 
write data into that file.

Input : Demo.txt
Output : File create successfully.
*/

#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h>
#include <unistd.h>

void openFile(const char *filename)
{
    // This function can be used to perform any operations if needed
    // before actually creating the file. For this example, it's empty.
}

void createFile(const char *filename)
{
    int fd = open(filename, O_WRONLY | O_CREAT | O_TRUNC, 0644);
    if (fd == -1)
    {
        perror("Error creating file");
        exit(EXIT_FAILURE);
    }

    char data[1000];
    printf("Enter the data to be written in the file: ");
    getchar(); // Consume newline character left by previous scanf
    fgets(data, sizeof(data), stdin);

    ssize_t bytes_written = write(fd, data, strlen(data));
    if (bytes_written == -1)
    {
        perror("Error writing to file");
        close(fd);
        exit(EXIT_FAILURE);
    }

    close(fd);
    printf("File created successfully.\n");
}

int main()
{
    char filename[100];

    printf("Enter the file name: ");
    scanf("%s", filename);

    openFile(filename);
    createFile(filename);

    return 0;
}
