#include<stdio.h>

int main()
{
    int a = 0, b = 0, c = 0;

    printf("Enter 1st number : ");
    scanf("%d",&a);

    printf("Enter 2nd number : ");
    scanf("%d",&b);

    printf("Enter 3rd number : ");
    scanf("%d",&c);

    if(a > b)
    {
        if(a > c)
        {
            printf("%d a is greter",a);
        }
        else
        {
            printf("%d c is greter",c);
        }
    }
    else
    {
        if(b > c)
        {
            printf("%d b is greter",b);
        }
        else
        {
            printf("%d c is greter",c);
        }
    }
    return 0;
}