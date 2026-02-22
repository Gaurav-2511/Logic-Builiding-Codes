/*
Write3 a program which accept one number from user and off 7th and 10th bit of that number. Return modified number.

Input : 577
Output : 1
*/
#include<stdio.h>

typedef unsigned int UINT;

UINT OffBit(UINT iNo)
{
    UINT mask7 = ~(1 << 6);
    UINT mask10 = ~(1 << 9);
    
    iNo = iNo & mask7;
    iNo = iNo & mask10;
    
    return iNo;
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