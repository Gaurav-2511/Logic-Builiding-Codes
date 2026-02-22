/*
Write a program which accept 2 string from user and concat N character of second string after first string. 
Value of N should be accepted from user.(Implement strncat() function).

Note : If third paramerer is greater than the size of second sting then concat whole string after first string.

Input : "Marvellous Infosystems"
Output : "Logic Biilding"
          5
Output : "Marvellous Infosystems Logic"
*/

#include <stdio.h>

void StrNCatX(char *src, char *dest, int iCnt)
{
    while(*src != '\0')
    {
        src++;
    }

    while((*dest != '\0') && (iCnt != 0))
    {
        *src = *dest;
        src++;
        dest++;
        iCnt--;
    }
    *src = '\0';
}

int main()
{
    char arr[50] = "Marvellous Infosystems";
    char brr[30] = "Logic Building";
    int N;

    printf("Enter the number of characters to concatenate: ");
    scanf("%d", &N);

    StrNCatX(arr, brr, N);

    printf("%s\n", arr);

    return 0;
}
