/*
Write application which accept file name from user and read all data from that fileand display content on screen.

Input : Demo.txt
Output : Display all data of file
*/

#include <stdio.h>
#include <stdlib.h>

void DisplayFile(const char *filename)
{
    FILE *fp = fopen(filename, "r");

    if (fp != NULL)
    {
        char ch;

        // Read and display each character until EOF
        while ((ch = fgetc(fp)) != EOF)
        {
            putchar(ch); // Print character to stdout
        }

        fclose(fp); // Close the file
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

    DisplayFile(filename);

    return 0;
}
