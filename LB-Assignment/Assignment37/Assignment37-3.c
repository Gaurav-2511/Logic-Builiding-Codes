/*
Write a program which checks whether 7th & 15th & 21st, 28th bit is on or OFF.
*/

#include<stdio.h>

typedef int BOOL;
typedef unsigned int UINT;

#define TRUE 1
#define FALSE 0

BOOL ChkBit(UINT iNo)
{
    UINT mask1 = 1 << 6;
    UINT mask2 = 1 << 14;
    UINT mask3 = 1 << 20;
    UINT mask4 = 1 << 27;

    if((iNo & mask1) && (iNo & mask2) && ( iNo & mask3) && (iNo & mask4))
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

    printf("Enter number : ");
    scanf("%u",&number);

    if(ChkBit(number) == TRUE)
    {
        printf("7th & 15th & 21st, 28th bit is ON\n");
    }
    else
    {
        printf("All bit are OFF");
    }
    return 0;
}