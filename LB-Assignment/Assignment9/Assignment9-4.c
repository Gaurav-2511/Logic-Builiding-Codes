//Write a program which accept range from user and return addition of all even numbers in between that range. 
//(Range should contains positive numbers only)

//input : 23 30 
//output : 108

//input : 10 18
//output : 70

//input : -10 2
//output : Invalide range

//input : 90 18
//output : Invalide range

#include<stdio.h>

int RangeSumEven(int iStart, int iEnd)
{
    int i = 0;
    int sum = 0;
    if(iStart < 0 || iEnd < 0 || iStart > iEnd)
    {
        printf("Invalid range\n");
        return -1;
    }
    for(i = iStart; i <= iEnd; i++)
    {
        if(i % 2 == 0)
        {
            sum += i;
        }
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

    iRet = RangeSumEven(iValue1, iValue2);

    printf("Addition is %d",iRet);

    if(iRet != -1)
    {
        printf("Addition is %d\n",iRet);
    }

    return 0;
}