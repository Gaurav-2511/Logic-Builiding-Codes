/*
Write a program which accept string from user and convert it into lower case.

Input : "Marvellous Multi OS"
Output : marvellos multi os
*/

void strlwrx(char *str)
{
    while(*str != '\0')
    {
        if(*str >= 'A' && *str <= 'Z')
        {
            *str = *str + ('a' - 'A');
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

    strlwrx(arr);

    printf("Modifide string is : %s",arr);

    return 0;
}