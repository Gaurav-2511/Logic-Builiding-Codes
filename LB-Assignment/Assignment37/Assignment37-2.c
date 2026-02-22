/*
Write a program which checks whether 5th & 18th bit is on or OFF.
*/

#include<stdio.h>

typedef int BOOL;
typedef unsigned int UINT;

#define TRUE 1
#define FALSE 0

BOOL ChkBit(UINT iNo)
{
     UINT mask1 = 1 << 4;
    UINT mask2 = 1 << 17;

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

    printf("Enter a number : ");
    scanf("%u",&number);

    if(ChkBit(number) == TRUE)
    {
        printf("The 5th and 18th bit is ON \n ");
    }
    else
    {
        printf("The bits are OFF\n");
    }
    return 0;
}