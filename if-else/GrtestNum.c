#include<stdio.h>
int main()
{
    int a = 0, b = 0, c = 0;

    printf("Enter a first number : ");
    scanf("%d",&a);

    printf("Enter a second number : ");
    scanf("%d",&b);

    printf("Enter a third number : ");
    scanf("%d",&c);

    if((a > b) && (a > c))
    {
        printf("a is grtest");
    }
    if ((b > a) && (b > c))
    {
        printf("b is grtest");
    }
    if((c > a) && (c > b))
    {
        printf("c is gretest");
    }
    
    return 0;
}