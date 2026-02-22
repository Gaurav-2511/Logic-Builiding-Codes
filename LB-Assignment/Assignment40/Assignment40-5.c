/*
Write a program which accept one number and position
from user and toggle contents of first and last nibble 
of the number. Return modified number. (Nibble is a group of four bits)
*/

#include <stdio.h>

typedef unsigned int UINT;

UINT ToggleBit(UINT iNo)
{
    UINT firstNibbleMask = 0x0000000F;

    UINT lastNibbleMask = 0xF0000000;

    iNo = iNo ^ firstNibbleMask;

    iNo = iNo ^ lastNibbleMask;

    return iNo;
}

int main()
{
    UINT iNo = 0;
    printf("Enter a number: ");
    scanf("%u", &iNo);

    UINT iResult = ToggleBit(iNo);
    printf("Modified number: %u\n", iResult);

    return 0;
}
