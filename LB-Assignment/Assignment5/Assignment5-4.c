//write a program which accept N from user pro=int all odd number up to N.
// input : 18
// putput: 1  3  5  7  9  11  13

#include<stdio.h>

void oddDisplay(int iNo)
{
    int iCnt = 0;
    for( iCnt = 1; iCnt <= iNo; iCnt++)
    {
        if(iCnt % 2 != 0)
        {
            printf("%d\t",iCnt);
        }
    }
}


int main()
{
    int iValue = 0;

    printf("Enter Number : ");
    scanf("%d",&iValue);

    oddDisplay(iValue);
    return 0;
}