/*
Weite a program which accept string from user an copy that characters of that string into another string in reverce order.

Input : "Marvellous Python"
Output : "nohtyP suollevraM"
*/
#include<stdio.h>
#include<string.h>

void StrCpyRev(char *src, char *dest)
{
    int length = strlen(src);
    int i = 0;

    dest += length;

    for(i = 0; i< length; i++)
    {
        dest--;
        *dest = *src;
        src++;
    }
    *(dest + length) = '\0';
}
int main()
{
    char arr[30] = "Marvellous Python";
    char brr[30];

    StrCpyRev(arr, brr);

    printf("%s",brr);

    return 0;
}