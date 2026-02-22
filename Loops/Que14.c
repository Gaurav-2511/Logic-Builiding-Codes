// write a program to check if a number is prime or not.

#include<stdio.h>

int main()
{
    int i = 0, n = 0;

    printf("Enter number : ");
    scanf("%d",&n);

    int a = 0;

    for(i = 2; i <= n-1; i++)
    {
        if(n % i == 0)
        {
        printf("The given number is composite\n");
        break;
        }
    }
    if( n == 1) printf("1 is neither prime nor comosite");
    else if(a == 0) printf("The number is prime\n");
    else printf("The given number is composite");
    
    return 0;
}