#include<stdio.h>

int main()
{
    int i = 0, n = 0;

    printf("Enter number : ");
    scanf("%d",&n);

    int a = 3;
    for(i = 1; i <= n; i++)
    {
        
        printf("%d ",a);
        a = a * 4;
    }
    return 0;
}