// print *****
#include<stdio.h>

int main()
{
    int n = 0;
    printf("Enter number rows : ");
    scanf("%d",&n);

    int i = 0;
    for(i = 1; i <= n; i++)
    {
        for(int i = 1; i <= n; i++)
        {
            printf("* ");
        }
        printf("\n");
    }

    return 0;
}