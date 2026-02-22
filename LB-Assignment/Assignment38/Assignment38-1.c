/*
Write3 a program which accept one number from user and off 7th bit of that number if it is on. Return modified number.

Input : 79
Output : 15
*/
#include<stdio.h>

typedef unsigned int UINT;

UINT OffBit(UINT iNo)
{
    UINT mask = ~(1 << 6);
    return iNo & mask;
}
int main()
{
    UINT number;
    printf("Enter a number: ");
    scanf("%u", &number);

    UINT modifiedNumber = OffBit(number);
    printf("Modified number is: %u\n", modifiedNumber);

    return 0;
}