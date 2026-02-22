#include<stdio.h>

int main()
{
    int i = 0, n = 0;

    printf("Enter number : ");
    scanf("%d",&n);

    float a = 100;
    for(i = 1; i < n; i++)
    {
        printf("%d ",a);
        a = a / 2;
    }
    return 0;
}
