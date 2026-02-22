/*
Accept string from user and reverse the contents of that string by toggling the case.

Input : "aCBdef"
Output : "FEEcbA"
*/

#include <stdio.h>

void StrRevTogX(char *str)
{
    char temp;
    char *first, *last;
    first = str;
    last = str;

    while(*last != '\0')
    {
        last++;
    }
    last--;

    while(first <= last)
    {
        if(*first >= 'a' && *first <= 'z')
        {
            temp = *first - 32;
        }
        else if(*first >= 'A' && *first <= 'Z')
        {
            temp = *first + 32;
        }
        else
        {
            temp = *first;
        }
        if(*last >= 'a' && *last <= 'z')
        {
            *first = *last - 32;
        }
        else if(*last >= 'A' && *last <= 'Z')
        {
            *first = *last + 32;
        }
        else
        {
            *first = *last;
        }

        *last = temp;

        first++;
        last--;
    }
}

int main()
{
    char arr[50];

    printf("Enter a string : ");
    scanf("%s",&arr);
    
    StrRevTogX(arr);

    printf("%s\n", arr);

    return 0;
}
