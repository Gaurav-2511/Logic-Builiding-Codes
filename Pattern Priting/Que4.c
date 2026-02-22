// print *****
#include<stdio.h>

int main()
{
    int n = 0, m = 0;
    printf("Enter number rows : ");
    scanf("%d",&n);

    printf("Enter number columns : ");
    scanf("%d",&m);

    int i = 0;
    for(i = 1; i <= n; i++)// outer loop -> number of line/columns
    {
        for(int i = 1; i <= m; i++)// inner loop -> number of rows
        {
            printf("* ");
        }
        printf("\n");
    }

    return 0;
}