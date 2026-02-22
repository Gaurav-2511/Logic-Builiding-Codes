/*
Write a program which accept one number from user and check whether 9th or 12th bit is on or off.

Input : 257
Output : TRUE
*/
#include <stdio.h>

typedef int BOOL;
typedef unsigned int UINT;

#define TRUE 1
#define FALSE 0

BOOL ChkBit(UINT iNo)
{
    BOOL bit9 = (iNo & (1 << 8)) != 0;
    BOOL bit12 = (iNo & (1 << 11)) != 0;

    return (bit9 || bit12);
}
int main()
{
    UINT number;

    printf("Enter a number: ");
    scanf("%u", &number);

    BOOL result = ChkBit(number);

    if (result == TRUE)
    {
        printf("TRUE\n");
    }

    else
    {
        printf("FALSE\n");
    }
    return 0;
}