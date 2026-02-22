//Write A program to find Even factorial of given number.

//input : 5
//output: 8   (4 * 2)

//input : -5
//output: 8   (4 * 2)

//input : 10
//output: 3840   (10  *  8  *  6  *  4  *  2)

#include<stdio.h>

int EvenFactorial(int iNo)
{
    int iFact = 1;
    int i = 0;
    if(iNo < 0)
    iNo = -iNo;
for(i = iNo; i >= 1; i--)
{
    if(i % 2 == 0)
    {
        iFact *= i;
    }
}
return iFact;

}
int main()
{
    int iValue =0, iRet = 0;

    printf("Enter Number : ");
    scanf("%d",&iValue);

    iRet = EvenFactorial(iValue);

    printf("Even Factorial of number is %d",iRet);

    return 0;
}