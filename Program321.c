#include<stdio.h>

int main()
{
    unsigned int iNo = 0;
    unsigned int iMask = 288;
    unsigned int iResult = 0;

    printf("Enter number : \n");
    scanf("%u",&iNo);

    iResult = iNo & iMask;

    if(iResult == iMask)
    {
        printf("4th and 8th bit is ON\n");
    }
    else
    {
        printf("Bits are OFF\n");
    }

    return 0;
}
