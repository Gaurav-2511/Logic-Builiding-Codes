#include<stdio.h>

int main()
{
    int n = 0, i = 0;

    printf("Enter number : ");
    scanf("%d",&n);

    for(i = 4; i <= 3 * n + 1; i = i + 3)
    {
        printf("%d ",i);
    }
    return 0;
}