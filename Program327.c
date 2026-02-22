#include<stdio.h>

int main()
{
    unsigned int iNo = 0;
    unsigned int iMask = 0xfffffff7;
    unsigned int iResult = 0;

    printf("Enter number : \n");
    scanf("%u",&iNo);

    iResult = iNo & iMask;

    if(iResult == iMask)
    {
        printf("updatead number is %u\n",iNo);
    }
    else
    {
        printf("Bits are OFF\n");
    }

    return 0;
}


/*
1111  1111  1111  1111  1111  1111  1111  1111  
  f     f     f     f     f    f     f     7
0xfffffff7
*/