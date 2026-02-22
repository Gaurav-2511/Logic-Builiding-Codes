/*
Write a program which accept string from user and replace each occurrence of first character of each word into capital case.

Input : "marvellous infosystems by Piyush khairnar"
Output: "Marvellous Infosystems By Piyush Khairnar"
*/

#include <stdio.h>
#include <ctype.h>

void StrCap(char *str)
{
    if (str == NULL)
    {
        return;
    }

    int inWord = 0;

    while (*str != '\0')
    {
        if (!inWord && !isspace(*str))
        {
            *str = toupper(*str);
            inWord = 1;
        }
        else if (isspace(*str))
        {
            inWord = 0;
        }

        str++;
    }
}

int main()
{
    char arr[50] = "marvellous infosystems by Piyush khairnar";

    StrCap(arr);

    printf("%s\n", arr);
    
    return 0;
}
