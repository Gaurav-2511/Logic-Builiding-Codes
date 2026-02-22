/*
Write a program which accept string from user revers thar string in place.

Input : "abcd"
Output : "dcba"

Input : "abba"
Output : abba
*/
#include<stdio.h>

int StrRevX(char *str)
{
    char *start = str;
    char *end = str;
    char temp;

    while(*end != '\0')
    {
        end++;
    }
    end--;

    while(start < end)
    {
        temp = *start;
        *start = *end;
        *end = temp;

        start++;
        end--;
    }
}

int main()
{
    char arr[20];

    printf("Enter string : ");
    scanf("%[^'\n']s",arr);

    StrRevX(arr);

    printf("Modification string is : %s\n",arr);

    return 0;
}