/*
Write3 a program which accept one number from user and on its first 4 bits. Return modified number.

Input : 73
Output : 79
*/
#include<stdio.h>

typedef unsigned int UINT;

UINT OnBit(UINT iNo)
{
    UINT mask = 0xF;

    iNo = iNo | mask;

    return iNo;
}
int main()
{
    UINT number;

    printf("Enter a number: ");
    scanf("%u", &number);

    UINT modifiedNumber = OnBit(number);

    printf("Modified number is: %u\n", modifiedNumber);

    return 0;
}