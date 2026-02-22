/*
Write a program which checks whether first and last bit is on or OFF.
First bit means bit number 1 and last bit means bit number 32. 
*/

#include <stdio.h>

typedef int BOOL;
typedef unsigned int UINT;

#define TRUE 1
#define FALSE 0

BOOL ChkBit(UINT iNo)
{
    UINT mask1 = 1;
    UINT mask2 = 1 << 31;

    if ((iNo & mask1) && (iNo & mask2))
    {
        return TRUE;
    }
    else
    {
        return FALSE;
    }
}

int main()
{
    UINT number;
    printf("Enter a number: ");
    scanf("%u", &number);

    if (ChkBit(number) == TRUE)
    {
        printf("The 1st and 32nd bits are ON.\n");
    }
    else
    {
        printf("both bits are OFF.\n");
    }

    return 0;
}
