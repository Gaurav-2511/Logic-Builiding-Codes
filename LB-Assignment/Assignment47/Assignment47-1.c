/*
Write application which accept file name from user and one count number of capital characters from that file.

Input : Demo.txt

Output : Number of capital characters are 23
*/

#include <stdio.h>
#include <ctype.h>

int CountCapital(char FileName[])
{
    FILE *fp;
    char ch;
    int count = 0;

    // Open file
    fp = fopen(FileName, "r");

    if (fp == NULL)
    {
        printf("Error opening file!\n");
        return -1;
    }

    // Read file character by character
    while ((ch = fgetc(fp)) != EOF)
    {
        // Check if character is uppercase
        if (isupper(ch))
        {
            count++;
        }
    }

    // Close file
    fclose(fp);

    return count;
}

int main()
{
    char FileName[30];
    int iRet = 0;

    printf("Enter file name: ");
    scanf("%s", FileName);

    iRet = CountCapital(FileName);

    if (iRet >= 0)
    {
        printf("Number of capital characters are %d\n", iRet);
    }
    else
    {
        printf("File error occurred.\n");
    }

    return 0;
}
