/*
Write a program which accept string from user and convert it into lower case.

Input : "marvellos multi os"
Output : Marvellous Multi OS
*/

void struprx(char *str)
{
    while(*str != '\0')
    {
        if(*str >= 'a' && *str <= 'z')
        {
            *str = *str + ('A' - 'a');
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

    struprx(arr);

    printf("Modifide string is : %s",arr);

    return 0;
}