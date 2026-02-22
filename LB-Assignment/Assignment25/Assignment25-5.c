/*
Write a program which accept string from user and display it inn reverse order.

Input :  "MarvellouS"
Output : "suollevraM"
*/

#include<stdio.h>

void Reverse(char * str)
{
    int i = 0;
    int length = 0;
    char * iStart = str;

    while(*str != '\0')
    {
        length++;
        str++;
    }
    str--;

    for(i = length - 1; i >= 0; i--)
    {
        printf("%c", *str);
        str--;
    }
    printf("\n");
}
int main()
{
    char arr[20];

    printf("Enter string : ");
    scanf("%[^'\n']s",arr);

    Reverse(arr);

    return 0;
}