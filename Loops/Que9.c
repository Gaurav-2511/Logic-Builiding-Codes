//input : 10
//output : 4 7 10 13 16 19 22 25 28 31
#include<stdio.h>

int main()
{
    int n = 0, i = 0;

    printf("Enter number : ");
    scanf("%d",&n);

    int a = 4;
    for(i = 1; i <= n; i++)
    {
        printf("%d ",a);
        a = a + 3;
    }
    return 0;
}