#include <stdio.h>
int main()
{
    int a = 0, b = 0, c = 0, d = 0;

    printf("Enter 1st number : ");
    scanf("%d", &a);
    printf("Enter 2nd number : ");
    scanf("%d", &b);
    printf("Enter 3rd number : ");
    scanf("%d", &a);
    printf("Enter 4th number : ");
    scanf("%d", &a);

    if((a > b) && (a > c) && (a > d))
    {
        printf("%d number is grtest",a);
    }
    if((b > a)&& (b > c) && (b > d))
    {
        printf("%d number is grtest",b);
    }
    if((c > a) && (c > b) && (c > d))
    {
        printf("%d number is grtest",c);
    }
    if((d > a) && (d > b) && (d > c))
    {
        printf("%d number is grtest",d);
    }

    return 0;
}