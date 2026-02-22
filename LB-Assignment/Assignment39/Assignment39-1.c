/*
Write3 a program which accept one number from user and count number of ON (1) bits in it whithout using % and / operator.

Input : 11
Output : 3
*/
#include<stdio.h>

typedef unsigned int UINT;

int CountOne(UINT iNo)
{
    int count = 0;

    while (iNo != 0)
    {
        count += (iNo & 1);

        iNo >>= 1;
    }
    return count;
}
int main()
{
   UINT number;

    printf("Enter a number: ");
    scanf("%u", &number);

    int numberOfOnes = CountOne(number);

    printf("Number of 1 bits (ON bits): %d\n", numberOfOnes);

    return 0;
}