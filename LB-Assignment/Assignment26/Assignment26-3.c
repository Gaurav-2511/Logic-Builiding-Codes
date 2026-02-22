/*
Write a program which accept string from user and convert it into lower case.

Input : "Marvellos Multi OS"
Output : mARVELLOUS mULTI os
*/

void strtogglex(char *str)
{
    while(*str != '\0')
    {
        if((*str >= 'A') && (*str <= 'Z'))
        {
            *str = *str + ('a' - 'A');
        }
        else if((*str >= 'a') && (*str <= 'z'))
        {
            *str = *str - ('a' - 'A');
        }
        str++;
    }
}
#include<stdio.h>

int main()
{
    char arr[20];

    printf("Enter string : ");
    scanf("%[^'\n']s",arr);

    strtogglex(arr);

    printf("Modifide string is : %s",arr);

    return 0;
}