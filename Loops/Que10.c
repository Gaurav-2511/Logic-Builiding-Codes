//input : 10
//output : 1 2 4 8 16 32 64 128 256 512
#include<stdio.h>

int main()
{
    int n = 0, i = 0;

    printf("Enter number : ");
    scanf("%d",&n);

    int a = 1;
    for(i = 1; i <= n; i++)
    {
        printf("%d ",a);
        a = a * 2;
    }
    return 0;
}