/*
Enter number : 5
* * * * * * * * * * *
* * * * *   * * * * *
* * * *       * * * *
* * *           * * *
* *               * *
*                   *
*/
#include<stdio.h>

int main()
{
    int n = 0;

    printf("Enter number : ");
    scanf("%d",&n);

    int nst = n;
    int nsp = 1;
    for(int m = 1; m <= 2 * n+1; m++)
    {
        printf("* ");
    }
    printf("\n");
    for(int i = 1; i <= n; i++)
    {
        for(int j = 1; j <= nst; j++)
        {
            printf("* ");
        }
        for(int k = 1; k <= nsp; k++)
        {
            printf("  ");
        }
        for(int j = 1; j <= nst; j++)
        {
            printf("* ");
        }
        nst--;
        nsp +=2;
        printf("\n");
    }
    return 0;
}

