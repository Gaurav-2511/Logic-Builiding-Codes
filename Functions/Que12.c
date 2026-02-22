/*
Enter n : 5
*
* *
* * *
* * * *
* * * * *
* * * * * *
*/
#include<stdio.h>
int factorial(int x)
{
    int fact = 1;
    for(int i = 2; i <= x; i++)
    {
        fact = fact* i;
    }
    return fact;
}
int main()
{
    int n = 0;
    printf("Enter n : ");
    scanf("%d",&n);
    for(int i = 0; i <= n; i++)
    {
        for(int j = 0; j <= i; j++)
        {
            printf("* ");
        }
        printf("\n");
    }
    
    return 0;
}