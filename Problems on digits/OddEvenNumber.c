#include<stdio.h>

int main()
{
    int n = 0, m = 0;

    printf("Enter number : ");
    scanf("%d",&n);

    m = n/ 2;
    if(m * 2 == n)
    {
        printf("Even Number : ");
    }
    else
    {
        printf("Odd Number : ");
    }

    return 0;
}