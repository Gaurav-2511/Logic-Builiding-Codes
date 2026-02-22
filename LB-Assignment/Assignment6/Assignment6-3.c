//write a program to find factorial of given numbwer.

//input : 5
//output 120  (5 * 4 * 3 * 2 * 1)

//input : -5
//output 120  (5 * 4 * 3 * 2 * 1)

//input : 4
//output 24   (4 * 3 * 2 * 1)

#include<stdio.h>

int Factorial(int iNo)
{
    int fact = 1, i;
    if(iNo < 0)
    {
        iNo = -iNo;
    }
    for(i = 1; i <= iNo; i++)
    {
        fact *= i;
    }
    return fact;
}
int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter Number : ");
    scanf("%d",&iValue);

    iRet = Factorial(iValue);

    printf("Factorial of number is %d",iRet);

    return 0;
}