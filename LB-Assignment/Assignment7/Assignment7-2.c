//Accept number in US Dollar and return its corresponding value in Indian currency.
//Consider 1$ as 70 rupees.

//input : 10
//output : 700

//input : 3
//output : 270

//input : 1200
//output : 84000

#include<stdio.h>
int DollarToINR(int iNo)
{
    return iNo * 70;
}
int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter Number of USD : ");
    scanf("%d",&iValue);

    iRet = DollarToINR(iValue);

    printf("Value in INR is : %d",iRet);

    return 0;
}