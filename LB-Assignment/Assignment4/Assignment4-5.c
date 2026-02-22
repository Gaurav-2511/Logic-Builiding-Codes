//write a program which accept number from user and return difference between summation of all its factor and non factors

//input : 12
//output : -34 (16 - 50)

//input : 10
//output : -29  (8-37)
#include<stdio.h>

int SumFactors(int iNo)
{
    int sum = 0;
    int i = 0;
    for(i = 1; i <= iNo; i++)
    {
        if(iNo% i == 0)
        {
            sum += i;
        }
    }
    return sum;
}

int SumNonFactors(int iNo)
{
    int sum = 0;
    int i = 0;
    for(i = 2; i < iNo; i++)
    {
        if(iNo % i != 0)
        {
            sum += i;
        }
    }
    return sum;
}

int FactDiff(int iNo)
{
    int factorsSum = SumFactors(iNo);
    int nonFactorsSum = SumNonFactors(iNo);
    return factorsSum - nonFactorsSum;
}
int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter Number : ");
    scanf("%d",&iValue);

    iRet = FactDiff(iValue);

    printf("%d",iRet);

    return 0;

}