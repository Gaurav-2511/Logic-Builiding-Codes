/*
Write application which accept file name from user and open that file in read mode.

Input : Demo.txt
Output : File opened successfully
*/

#include <stdio.h>
#include <stdlib.h>

void OpenFile(const char *filename)
{
    FILE *fp = fopen(filename, "r");

    if (fp != NULL)
    {
        printf("File opened successfully\n");
        fclose(fp);
    }
    else
    {
        printf("Failed to open the file\n");
    }
}

int main()
{
    char filename[100];

    printf("Enter the file name: ");
    scanf("%s", filename);

    OpenFile(filename);

    return 0;
}