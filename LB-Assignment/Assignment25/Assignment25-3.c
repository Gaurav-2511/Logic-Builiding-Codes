/*
Write a program which accept string from user and return difference 
between frequency of small character of small character and frequency 
of capital character.

input :   "MarvellouS"

output : 6  (8-2)
*/

#include<stdio.h>

int Difference(char *str)
{
    int Small = 0;
    int Capital = 0;

    while(*str != '\0')
    {
        if(*str >= 'a' && *str <='z')
        {
            Small++;
        }
        else if(*str >= 'A' && *str <= 'Z')
        {
            Capital++;
        }
        str++;
    }
    return Small - Capital;
}
int main()
{
    char arr[20];
    int iRet = 0;

    printf("Enter string : ");
    scanf("%[^'\n']s",arr);

    iRet = Difference(arr);

    printf("%d",iRet);

    return 0;

}