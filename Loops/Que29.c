// print reverce number
#include<stdio.h>

int main()
{
    int n = 0;

    printf("Enter number : ");
    scanf("%d",&n);

    int r = 0;
    while(n > 0)
    {
        r = r * 10;
        r = r + (n % 10);
        n = n / 10;
    }
    // r = r / 10;
    printf("The reversed number is %d",r);
    return 0;
}