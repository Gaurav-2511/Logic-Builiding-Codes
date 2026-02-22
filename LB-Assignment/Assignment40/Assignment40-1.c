/*
Write entry point function accept one number and position
from user and check whether bit at that position is on 
or off. If bit is one return TRUE otherwise return FALSE.

input : 10  2
output : TRUE 
*/

#include <stdio.h>

typedef int BOOL;
#define TRUE 1
#define FALSE 0
#define UINT unsigned int

BOOL ChkBit(UINT iNo, int iPos)
{
    if (iPos < 1 || iPos > 32)
    {
        return FALSE;
    }
    
    UINT iMask = 1 << (iPos - 1);
    
    if (iNo & iMask)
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
    UINT iValue = 0;
    int iPosition = 0;
    BOOL bResult = FALSE;
    
    printf("Enter a number: ");
    scanf("%u", &iValue);
    
    printf("Enter the bit position: ");
    scanf("%d", &iPosition);
    
    bResult = ChkBit(iValue, iPosition);
    
    if (bResult == TRUE)
    {
        printf("TRUE\n");
    }
    else
    {
        printf("FALSE\n");
    }
    
    return 0;
}
