/*
Accept string from user check whether the string is palindrome or not without considering its case.

Input : "1abccBA1"
Output : "TRUE"
*/

#include<stdio.h>
#include<ctype.h>

typedef int BOOL;
#define TRUE 1
#define FALSE 0

BOOL StrPallindrome(char *str)
{
    char *first = str;
    char *last = str;

    while(*last != '\0')
    {
        last++;
    }
    last--;

    while(first < last)
    {
        if(tolower(*first) != tolower(*last))
        {
            return FALSE;
        }
        first++;
        last--;
    }
    return TRUE;
}
int main()
{
    BOOL bret;
    char arr[20];

    printf("Enter a string : ");
    scanf("%s",&arr);

    bret = StrPallindrome(arr);

    if(bret == TRUE)
    {
        printf("String is pallindrome\n");
    }
    else
    {
        printf("String is not pallindrome\n");
    }

    return 0;
}