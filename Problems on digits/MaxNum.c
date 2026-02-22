#include<stdio.h>

int main()
{
    int a,b;

    printf("Enter two Numbers : ");
    scanf("%d%d",&a,&b);

    if(a > b)
    {
        printf("Maximum number:%d",a);
    }
    else
    {
        printf("Maximum number:%d",b);
    }
    return 0;

}