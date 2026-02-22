#include<stdio.h>

int main()
{
    unsigned int iNo = 0;
    unsigned int iMask = 4096;
    unsigned int iResult = 0;

    printf("Enter first number : \n");
    scanf("%u",&iNo);

    iResult = iNo & iMask;

    if(iResult == iMask)
    {
        printf("13th bit is ON\n");
    }
    else
    {
        printf("13th bit is OFF\n");
    }

    return 0;
}


/*
OP1     OP2      &     |     ^
1        1       1     1     0
1        0       0     1     1
0        1       0     1     1
0        0       0     0     0


13     12    11   10  9    8   7   6   5   4  3  2  1
8192  4096 2048 1024 512 256 128  64  32  16  8  4  2
*/