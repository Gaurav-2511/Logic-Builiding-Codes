/*
Weite a program which accept string from user an copy that characters of that string into another string by converting all small characters into capital case.

Input : "Marvellous Python 2"
Output : "MARVELLOUS PYTHON 2"
*/
#include<stdio.h>

void StrCpyCap(char *src, char *dest)
{
    while(*src != '\0')
    {
        if(*src >= 'a' && *src <='z')
        {
            *dest = *src - 32;
        }
        else
        {
            *dest = *src;
        }
        src++;
        dest++;
    }
    *dest = '\0';
}
int main()
{
    char arr[30] = "Marvellous Python 2";
    char brr[30];

    StrCpyCap(arr, brr);

    printf("%s\n",brr);

    return 0;
}