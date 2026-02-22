/*
Write a program which accept one number from user and display position of common ON bits from that two number.

Input : 10  15   (1010    1111)
Output : 2  4
*/
#include<stdio.h>

typedef unsigned int UINT;

void CommonBits(UINT iNo1, UINT iNo2)
{
    UINT mask = 1;
    int position = 1;

    printf("Common ON bit positions: ");

    while (mask != 0)
    {
        if ((iNo1 & mask) && (iNo2 & mask))
        {
            printf("%d ", position);
        }

        mask <<= 1;
        position++;
    }

    printf("\n");
}
int main()
{
   UINT number1, number2;

    printf("Enter two numbers separated by space: ");
    scanf("%u %u", &number1, &number2);

    CommonBits(number1, number2);
    return 0;
}