//Sum of Series
#include<stdio.h>

int main()
{
    int n = 0;
    printf("Enter a number : ");
    scanf("%d",&n);
    //1 - 2 + 3 - 4 + 5 - 6  + ...n
    //odd number -> add
    //even number -> subtract

    int sum = 0, i = 0;
    for(i = 1; i <= n; i++)
    {
        if(i % 2 != 0)
    {
        sum = sum + i;
    }
    else
    {
        sum = sum - i;
    }
    }
    printf("The sum is : %d",sum);
    return 0;
}