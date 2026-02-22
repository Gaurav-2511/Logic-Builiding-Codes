/*
Write a program which checks whether 15th bit is on or OFF.
*/

#include<stdio.h>

typedef int BOOL;
typedef unsigned int UINT;

#define TRUE 1
#define FALSE 0

BOOL ChkBit(UINT iNo)
{
    UINT mask = 1 << 14;
    if(iNo & mask)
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
        printf("The 15th bit is ON \n ");
    }
    else
    {
        printf("The bit is OFF\n");
    }
    return 0;
}