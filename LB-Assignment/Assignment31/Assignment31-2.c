/*
Write a program which accept string from user and return length of largest world.

Input : "Marvellous Multi OS Infosystems"
Output: 11
*/

#include <stdio.h>
#include <ctype.h>

int WordCount(const char *str)
{
    int iMax = 0;
    int iCurrentLength = 0;

    if (str == NULL)
    {
        return -1;
    }

    while (*str != '\0')
    {
        if (isspace(*str))
        {
            if (iCurrentLength > iMax)
            {
                iMax = iCurrentLength;
            }
            iCurrentLength = 0;
        }
        else
        {
            iCurrentLength++;
        }
        str++;
    }

    if (iCurrentLength > iMax)
    {
        iMax = iCurrentLength;
    }

    return iMax;
}

int main()
{
    char arr[50] = "Marvellous Multi OS Infosystems";
    int iMaxLength = WordCount(arr);

    if (iMaxLength != -1)
    {
        printf("Length of the largest word: %d\n", iMaxLength);
    }
    else
    {
        printf("Error: Null string provided\n");
    }

    return 0;
}
