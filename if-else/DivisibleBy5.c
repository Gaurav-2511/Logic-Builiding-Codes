#include<stdio.h>
int main()
{
    int n = 0;

    printf("Enter a Number : ");
    scanf("%d",&n);

    if(n % 5 == 0)
    {
        printf("Divisible by 5");
    }
    else
    {
        printf("Not divisible by 5");
    }
    return 0;
}