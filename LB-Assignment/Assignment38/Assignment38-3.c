/*
Write3 a program which accept one number from user and toggle 7th bit of that number . Return modified number.

Input : 137
Output : 201
*/
#include<stdio.h>

typedef unsigned int UINT;

UINT ToggleBit(UINT iNo)
{
    UINT mask = 1 << 6;

    iNo = iNo ^ mask;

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