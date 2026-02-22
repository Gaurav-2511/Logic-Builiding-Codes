/*
Enter number : 5
120
*/
#include<stdio.h>

int factorial(int n)
{
    int fact = 1;

    for(int i = 2; i <= n; i++)
    {
        fact = fact*i;
    }
    return fact;
}
int main()
{
    int n = 0;

    printf("Enter number : ");
    scanf("%d",&n);

    int fact = factorial(n);

    printf("%d",fact);
    return 0;
}