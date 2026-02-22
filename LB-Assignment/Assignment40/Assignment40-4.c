/*
Write a program which accept one number and position
from user and toggle that bit. Return modified number.

input : 10  3
output : 14 
*/

#include <stdio.h>

#define UINT unsigned int

UINT ToggleBit(UINT iNo, int iPos)
{
    if (iPos < 1 || iPos > 32)
    {
        return iNo;
    }
    
    UINT iMask = 1 << (iPos - 1);
    
    return iNo ^ iMask;
}

int main()
{
    UINT iValue = 0;
    int iPosition = 0;
    UINT iResult = 0;
    
    printf("Enter a number: ");
    scanf("%u", &iValue);
    
    printf("Enter the bit position: ");
    scanf("%d", &iPosition);
    
    iResult = ToggleBit(iValue, iPosition);
    
    printf("Modified number: %u\n", iResult);
    
    return 0;
}
