// print * triangle
// input 4
//output : 1
//         1 2
//         1 2 3
//         1 2 3 4
#include<stdio.h>

int main()
{
    int n = 0;

    printf("Enter number : ");
    scanf("%d",&n);

    int i = 0;
    for(i = 1; i <= n; i++)
    {
        for(int j = 1; j <= i; j++)
        {
            printf("%d ",j);
        }
        printf("\n");
    }

    return 0;
}