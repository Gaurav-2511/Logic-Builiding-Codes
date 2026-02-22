/*
Write a program which checks whether 7th & 8th & 9th bit is on or OFF.
*/

#include<stdio.h>

typedef int BOOL;
typedef unsigned int UINT;

#define TRUE 1
#define FALSE 0

BOOL ChkBit(UINT iNo)
{
    UINT mask1 = 1 << 6;
    UINT mask2 = 1 << 7;
    UINT mask3 = 1 << 8;

    if((iNo & mask1) && (iNo & mask2) && ( iNo & mask3))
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
        printf("7th, 8th and 9th bits are ON\n");
    }
    else
    {
        printf("All bit are OFF");
    }
    return 0;
}