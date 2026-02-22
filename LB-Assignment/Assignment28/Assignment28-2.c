/*
Write a program which accept string from user and copy the contents of string into another string. (Implement strcpy() function)

Input : "Marvellous Multi OS"
         10

Output :  "marvellous"

Note: if third parameter is greater then the size of souerce string then copy whole string into destination.
*/
#include<stdio.h>

void StrNCpyX(char *src, char *dest, int iCnt)
{
    while((*src != '\0') && (iCnt > 0))
    {
        *dest = *src;
        src++;
        dest++;
        iCnt--;
    }
    *dest = '\0';
    
}
int main()
{
    char arr[30] = "Marvellous Multi OS";
    char brr[30];

    StrNCpyX(arr, brr, 10);

    printf("%s",brr);

    return 0;
}