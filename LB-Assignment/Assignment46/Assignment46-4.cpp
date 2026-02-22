/*
Write application which accept file name from user and read all data from that fileand display content on screen.

Input : Demo.txt
Output : Display all data of file
*/

#include <stdio.h>
#include <stdlib.h>

void displayFileContent(const char *filename)
{
    FILE *fp = fopen(filename, "r");

    if (fp == NULL)
    {
        printf("Failed to open the file.\n");
        return;
    }

    char ch;
    while ((ch = fgetc(fp)) != EOF)
    {
        putchar(ch);
    }

    fclose(fp);
}

int main()
{
    char filename[100];

    printf("Enter file name: ");
    scanf("%s", filename);

    printf("Contents of %s:\n", filename);
    displayFileContent(filename);

    return 0;
}
