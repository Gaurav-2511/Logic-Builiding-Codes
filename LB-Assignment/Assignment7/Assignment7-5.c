//write a program which returns difference between Even factorial and odd factorialof given number.

//input : 5
//output : -7   (8 - 15)
//input : -5
//output : -7   (8 - 15)
//input : 10
//output : 2895  (3840 - 945)

#include<stdio.h>

int EvenFactorial(int iNo)
{
    int iFact = 1;
    int i = 0;
    if(iNo < 0)
    iNo = -iNo;
for(i = iNo; i >= 1; i--)
{
    if(i % 2 ==0)
    {
        iFact *= i;
    }
}
return iFact;
    
}

int OddFactorial(int iNo)
{
    int iFact = 1;
    int i = 0;
    if(iNo < 0)
    iNo = -iNo;
for(i = iNo; i >= 1; i--)
{
    if(i % 2 != 0)
    {
        iFact *= i;
    }
}
return iFact;
}
int FactorialDiff(int iNo)
{
    return EvenFactorial(iNo) - OddFactorial(iNo);
}
int main()
{
    int iValue = 0, iRet = 0;

    printf("enter Number : ");
    scanf("%d",&iValue);

    iRet = FactorialDiff(iValue);
    printf("Factorial Difference is : %d",iRet);

    return 0;
}