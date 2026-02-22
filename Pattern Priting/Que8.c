// print * triangle
// input 4
//output :* * * *
//        * * *
//        * *
//        *
#include<stdio.h>

int main()
{
    int n = 0;
    printf("Enter number : ");
    scanf("%d",&n);

    int i = 0, a = n;
    for(i = 1; i <= n; i++)
    {
        for(int j = 1; j <= a; j++)
        {
            printf("* ");
        }
        a--;
        printf("\n");
    }

    return 0;
}