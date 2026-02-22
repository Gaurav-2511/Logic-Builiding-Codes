/*
Write3 a program which accept one number from user and toggle 7th and 10th bit of that number . Return modified number.

Input : 137
Output : 713
*/
#include<stdio.h>

typedef unsigned int UINT;

UINT ToggleBit(UINT iNo)
{
    UINT mask7 = 1 << 6;
    UINT mask10 = 1 << 9;

    iNo = iNo ^ mask7;
    iNo = iNo ^ mask10;

    return iNo;
}
int main()
{
   UINT number;

    printf("Enter a number: ");
    scanf("%u", &number);

    UINT modifiedNumber = ToggleBit(number);

    printf("Modified number is: %u\n", modifiedNumber);

    return 0;
}