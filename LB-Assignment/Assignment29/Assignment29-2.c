/*
Weite a program which accept string from user an copy that characters of that string into another string by removing all whute spaces.

Input : "Marvel lous Pyth on"
Output : "MarvellousPython"
*/
#include<stdio.h>

void StrCpyX(char *src, char *dest)
{
    int destIndex = 0;

    while(*src != '\0')
    {
        if((*src != ' ') && (*src != '\t') && (*src != '\n' ) && (*src != '\r'))
        {
            dest[destIndex] = *src;
            destIndex++;
        }
        src++;
    }
    dest[destIndex] = '\0';
}
int main()
{
    char arr[30] = "Marvel lous Pyth on";
    char brr[30];

    StrCpyX(arr, brr);

    printf("%s",brr);

    return 0;
}