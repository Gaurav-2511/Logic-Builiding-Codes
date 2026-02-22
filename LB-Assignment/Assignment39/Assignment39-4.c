/*
Write a program which accept one number from user and check whether bit at first or bit at second position is ON or OFF.

Input : 10   3   7
Output : TRUE
*/
#include <stdio.h>

typedef int BOOL;
typedef unsigned int UINT;

#define TRUE 1
#define FALSE 0

BOOL ChkBit(UINT iNo, int iPos1, int iPos2)
{
    UINT mask1 = 1 << (iPos1 - 1);
    UINT mask2 = 1 << (iPos2 - 1);

    BOOL bit1 = (iNo & mask1) != 0;
    BOOL bit2 = (iNo & mask2) != 0;

    return (bit1 || bit2);
}

int main()
{
    UINT number;
    int position1, position2;

    printf("Enter a number: ");
    scanf("%u", &number);

    printf("Enter first position (1-32): ");
    scanf("%d", &position1);

    printf("Enter second position (1-32): ");
    scanf("%d", &position2);

    BOOL result = ChkBit(number, position1, position2);

    if (result == TRUE)
        printf("TRUE\n");
    else
        printf("FALSE\n");

    return 0;
}
