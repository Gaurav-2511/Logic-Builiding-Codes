#include<stdio.h>

int main()
{
    int n = 0, i = 0, sum = 0;
    printf("Enter number : ");
    scanf("%d",&n);

    for(i = 1; i <= n; i++)
    {
        sum = sum + i;
    }
    printf("Sum of N natural number : %d  ",sum);
    return 0;
}