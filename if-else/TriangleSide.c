#include<stdio.h>

int main()
{
    int a = 0, b = 0, c = 0;

    printf("Enter 1st side : ");
    scanf("%d",&a);

    printf("Enter 2nd side : ");
    scanf("%d",&b);

    printf("Enter 3rd side : ");
    scanf("%d",&c);

    if((a + b > c) && (b + c > a) && (c + a > b))
    {
        printf("Valid Triangle");
    }
    else
    {
        printf("Invalid Triangle");
    }
    
    return 0;
}
