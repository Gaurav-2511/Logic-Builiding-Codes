//Write a program which accept range from user and return addition of all numbers 
//in between that rangr.(Range should contains positive numbers only)

//input : 23 30
//output : 212

//input : 10 18
//output : 126

//input : -10 2
//output : Invalid range

//input : 90 18
//output : Invalid range

#include<stdio.h>

int RangeSum(int iStart, int iEnd)
{
    if(iStart < 0 || iEnd < 0 || iStart > iEnd)
    {
        printf("Invalid range\n");
    }

    int sum = 0;
    int i = 0;
    for(i = iStart; i <= iEnd; i++)
    {
        sum += i;
    }
    return sum;
}
int main()
{
    int iValue1 = 0, iValue2 = 0, iRet = 0;

    printf("Enter starting point : ");
    scanf("%d",&iValue1);

    printf("Enter ending point : ");
    scanf("%d",&iValue2);

    iRet = RangeSum(iValue1, iValue2);

    printf("Addition is %d",iRet);

    return 0;
}