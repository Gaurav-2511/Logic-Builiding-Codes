/*
Sum of Parameter : using (sum return type)
Enter number : 10
55
*/
#include<stdio.h>

int Power(int a, int b)
{
    int x = 1;
    for(int i = 1; i <= b; i++)
    {
        x = x*a;
    }
    return x;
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