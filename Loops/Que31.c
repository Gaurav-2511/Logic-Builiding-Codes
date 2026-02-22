//Sum of Series
#include<stdio.h>

int main()
{
    int n = 0;
    printf("Enter a number : ");
    scanf("%d",&n);
    //1 + 2 + 3 + 4...n

    int sum = 0, i = 0;
    for(i = 1; i <= n; i++)
    {
        sum = sum + i;
    }
    printf("The sum is : %d",sum);
    return 0;
}