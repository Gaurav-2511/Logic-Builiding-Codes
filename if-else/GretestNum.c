#include <stdio.h>
int main()
{
    int a = 0, b = 0, c = 0;

    printf("Enter a first number : ");
    scanf("%d", &a);

    printf("Enter a second number : ");
    scanf("%d", &b);

    printf("Enter a third number : ");
    scanf("%d", &c);

    if ((a > b) && (a > c))
    {
        printf("%d is grtest",a);
    }
    if ((b > a) && (b > c))
    {
        printf("%d is grtest",b);
    }
    if ((c > a) && (c > b))
    {
        printf("%d is gretest",c);
    }

    return 0;
}