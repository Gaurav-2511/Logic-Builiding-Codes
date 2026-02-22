/*
Enter number : 4
1 2 3 4 5 6 7 8 9
1 2 3 4   6 7 8 9
1 2 3       7 8 9
1 2           8 9
1               9
*/
#include<stdio.h>

int main()
{
    int n = 0;

    printf("Enter number : ");
    scanf("%d",&n);

    int nst = n;
    int nsp = 1;
    for(int i = 1; i <= 2*n+1; i++)
    {
        printf("%d ",i);
    }
    printf("\n");
    for(int i = 1; i <= n; i++)
    {
        int a = 1;
        for(int j = 1; j <= nst; j++)
        {
            printf("%d ",a);
            a++;
        }
        for(int k = 1; k <= nsp; k++)
        {
            printf("  ");
            a++;
        }
        for(int j = 1; j <= nst; j++)
        {
            printf("%d ",a);
            a++;
        }
        nst--;
        nsp+=2;
        printf("\n");
    }
    return 0;
}

