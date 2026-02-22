/*
Write a program which accept string from user and copy smallcharacter of that string into another string.

Input : "Marvellous Infosystems"
        "Logic Building"
Output :  "Marvellous Infosystems Logic Building"
*/
#include<stdio.h>

void StrCatX(char *src, char *dest)
{
    while(*dest != '\0')
    {
        dest++;
    }

    while(*src != '\0')
    {
        if((*src >= 'a') && (*src <= 'z'))
        {
            *dest = *src;
            dest++;
        }
        src++;
    }
    *dest = '\0';
}
int main()
{
    char arr[30] = "Marvellous Multi OS";
    char brr[30] = "Logic Building";

    StrCatX(arr, brr);

    printf("%s",brr);

    return 0;
}