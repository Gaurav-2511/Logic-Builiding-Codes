/*
Write a program which accept one number from user and range of position from user. Toggle all bits from that range.

Input : 897  9  13
Output : Toggle all bits from position 9 to 13 of input number ie 879
*/
#include <stdio.h>

typedef unsigned int UINT;

UINT ToggleBitRange(UINT iNo, int iStart, int iEnd)
{
    if (iStart < 1 || iEnd > 32 || iStart > iEnd) {
        return iNo;
    }

    UINT mask = ((1 << (iEnd - iStart + 1)) - 1) << (iStart - 1);

    return iNo ^ mask;
}

int main()
{
    UINT number;
    int start, end;

    printf("Enter a number: ");
    scanf("%u", &number);

    printf("Enter start position (1-32): ");
    scanf("%d", &start);

    printf("Enter end position (1-32): ");
    scanf("%d", &end);

    UINT result = ToggleBitRange(number, start, end);

    printf("Result after toggling bits from position %d to %d: %u\n", start, end, result);

    return 0;
}

