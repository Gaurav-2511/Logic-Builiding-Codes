#include<stdio.h>

int main()
{
    unsigned int iNo = 0;
    unsigned int iMask = 0xffff7fff;
    unsigned int iResult = 0;

    printf("Enter number : \n");
    scanf("%u",&iNo);

    iResult = iNo & iMask;

    
    printf("updatead number is :  %u\n",iResult);
    return 0;
}


/*
1111  1111  1111  1111  1111  1111  1111  0111  
  f     f     f     f     7    f     f     f
0xfffffff7
*/