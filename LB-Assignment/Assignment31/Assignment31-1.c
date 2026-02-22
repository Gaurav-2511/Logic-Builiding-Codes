/*
Write a program which accept string from user count number of words from string

Input : "Marvellous Multi OS"
Output: 3

Input : "   Marvellous    Multi    OS   Pune"
Output: 4
*/

#include <stdio.h>
#include <ctype.h>

int WordCount(const char *str)
{
    int iCnt = 0;
    int inWord = 0;

    if (str == NULL)
    {
        return -1;
    }

    while (*str != '\0')
    {
        if (!isspace(*str))
        {
            if (!inWord)
            {
                inWord = 1;
                iCnt++;
            }
        }
        else
        {
            inWord = 0;
        }
        str++;
    }

    return iCnt;
}

int main()
{
    char arr[50] = "   Marvellous    Multi    OS   Pune";
    int iCnt = WordCount(arr);

    if (iCnt != -1)
    {
        printf("Number of words: %d\n", iCnt);
    }
    else
    {
        printf("Error: Null string provided\n");
    }

    return 0;
}
