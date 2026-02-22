#include<stdio.h>

int main()
{
    unsigned int iNo = 0;
    unsigned int iMask = 0x46f0dce3;
    unsigned int iResult = 0;

    printf("Enter number : \n");
    scanf("%u",&iNo);

    iResult = iNo ^ iMask;
    
    printf("updatead number is :  %u\n",iResult);
    return 0;
}


/*
1111  1111  1111  1111  1111  1101  1111  0111  
  4    6      f    0     d     c     e      3
46f0dce3
*/