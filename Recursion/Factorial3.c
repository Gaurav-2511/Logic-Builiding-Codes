/*
with base case  if(n == 1) return 1;
use RecAns
Enter number : 5
120
*/
#include<stdio.h>

int factorial(int n)
{
    if((n == 1) || (n == 0)) return 1;
    int RecAns = n * factorial(n-1);
    return RecAns;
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