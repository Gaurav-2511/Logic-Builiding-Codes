/*
Write a program which accept 2 string from user and check whether first N contents of two string are equal or not.(Implement strcmp()function).


Note : If third paramerer is greater than the size of second sting then concat whole string after first string.

Input : "Marvellous Infosystems"
        "Marvellous Logic Building"
        10
Output : TRUE
*/

#include <stdio.h>

typedef int BOOL;
#define TRUE 1
#define FALSE 0

BOOL StrCmpX(char *src, char *dest, int iCnt)
{
    while (iCnt > 0)
    {
        if (*src != *dest)
        {
            return FALSE;
        }
        if (*src == '\0' || *dest == '\0')
        {
            break;
        }
        src++;
        dest++;
        iCnt--;
    }

    return TRUE;
}

int main()
{
    BOOL bret = TRUE;
    char arr[50] = "Marvellous Infosystems";
    char brr[30] = "Marvellous Logic Building";
    int N = 10;

    bret = StrCmpX(arr, brr, N);

    if (bret == TRUE)
    {
        printf("Both strings are equal up to %d characters\n", N);
    }
    else
    {
        printf("Both strings are not equal up to %d characters\n", N);
    }

    return 0;
}
