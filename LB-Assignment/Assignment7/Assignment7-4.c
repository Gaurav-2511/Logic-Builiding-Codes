//write a program to find odd factorial of given number.

//input : 5
//output : 15   (5 * 3 * 1)

//input : -5
//output : 15   (5 * 3 * 1)

//input : 10
//output : 945   (9 * 7 * 5 * 3 * 1)

#include<stdio.h>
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
int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter Number : ");
    scanf("%d",&iValue);

    iRet = OddFactorial(iValue);

    printf("Odd Factorial of Number is : %d",iRet);
    return 0;
}