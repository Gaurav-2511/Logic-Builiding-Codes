/*
Write a program which accept 2 string from user and check and whether contents of two string are equal or not.
(Implement strcmp() function).

Note : If third paramerer is greater than the size of second sting then concat whole string after first string.

Input : "Marvellous Infosystems"
        "Marvellous Infosystems"
Output : TRUE
*/

#include<stdio.h>

typedef int BOOL;
#define TRUE 1
#define FALSE 0

BOOL StrCmpX(char *src, char *dest)
{
    while((*src != '\0') && (*dest != '\0'))
    {
        if(*src != *dest)
        {
            return FALSE;
        }
        src++;
        dest++;
    }
    if((*src == '\0') && (*dest == '\0'))
    {
        return TRUE;
    }
    else
    {
        return FALSE;
    }
}
int main()
{
    BOOL bret = TRUE;
    char arr[50] = "Marvellous Infosystems";
    char brr[30] = "Marvellous Infosystems";

    bret = StrCmpX(arr, brr);

    if(bret == TRUE)
    {
        printf("Both string are equal");
    }
    else
    {
        printf("Both string are not equal");
    }

    return 0;
}