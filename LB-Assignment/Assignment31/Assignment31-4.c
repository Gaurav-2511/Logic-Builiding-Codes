/*
Write a program which accept string from user and copy the contents into another string by removing extra white spaces.

Input : "Marvel  lous  Multi   OS"
Output: "Marvellous Multi OS"
*/

#include <stdio.h>

void StrCpyX(const char *str, char *dest)
{
    while (*str != '\0')
    {
        if (*str != ' ')
        {
            *dest = *str;
            dest++;
        }
        else
        {
            if (*(dest - 1) != ' ')
            {
                *dest = *str;
                dest++;
            }
        }
        str++;
    }
    *dest = '\0';
}

int main()
{
    char arr[30] = "Marvellous  multi  OS";
    char brr[30];

    StrCpyX(arr, brr);

    printf("%s\n", brr);

    return 0;
}
