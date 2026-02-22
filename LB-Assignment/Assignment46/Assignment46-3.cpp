/*
Write application which accept file name from user and write a data and all data from that file display content on screen.

Input : Demo.txt
Enter Data : Marvellous Infosystems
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
    char data[100];

    printf("Enter file name: ");
    scanf("%s", filename);

    printf("Enter data to write to %s: ", filename);
    scanf(" %[^\n]s", data);

    FILE *fp = fopen(filename, "w");
    if (fp == NULL)
    {
        printf("Unable to open file: %s\n", filename);
        return 1;
    }

    fprintf(fp, "%s", data);
    fclose(fp);
    printf("Data written to %s successfully.\n", filename);

    printf("Contents of %s:\n", filename);
    displayFileContent(filename);

    return 0;
}
