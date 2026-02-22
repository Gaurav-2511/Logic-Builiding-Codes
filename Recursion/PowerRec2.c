/*
Enter base : 3
Enter power : 4
3 raise to the power 4 is : 81
*/
#include<stdio.h>

int Power(int a, int b)
{
    if(b == 0)
    {
        return 1;
    }
    else
    {
        int recAns = a * Power(a,b-1);
        return recAns;
    }
}
int main()
{
    int a = 0, b = 0;
    int iRet = 0;

    printf("Enter base : ");
    scanf("%d",&a);

    printf("Enter power : ");
    scanf("%d",&b);

    iRet = Power(a , b);

    printf("%d raise to the power %d is : %d",a,b,iRet);
    return 0;
}