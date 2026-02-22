//write a progea m which accept number from user and return summation of all its non factors.

//input : 12
//output : 50

//input : 10
//output : 37

#include<stdio.h>

int SumNonFact(int iNo)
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
int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter Numbe : ");
    scanf("%d",&iValue);

    iRet = SumNonFact(iValue);

    printf("%d",iRet);

    return 0;

}