#include<stdio.h>

int main()
{
    int n = 0, i = 0;

    printf("Enter number : ");
    scanf("%d",&n);

    for(i = 1; i <= 2 * n - 1; i = i + 2)
    {
        printf("%d ",i);
    }
    return 0;
}