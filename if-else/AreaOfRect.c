#include<stdio.h>

int main()
{
    int l = 0;
    printf("Enter Length : ");
    scanf("%d",&l);

    int b = 0;
    printf("Enter Breadth : ");
    scanf("%d",&b);

    int a = l * b;
    
    int p = 2 * (l + b);

    if(a > p)
    {
        printf("Area is greter than perimeter");
    }
    else
    {
        printf("Area is not greter than perimeter");
    }
    return 0;
}