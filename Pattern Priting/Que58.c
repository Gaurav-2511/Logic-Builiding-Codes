/*
Enter number : 4
A B C D E F G H I
A B C D   A B C D
A B C       A B C
A B           A B
A               A
*/
#include<stdio.h>

int main()
{
    int n = 0;

    printf("Enter number : ");
    scanf("%d",&n);

    int nst = n;
    int nsp = 1;
    int b = 64+1;
    for(int i = 1; i <= 2*n+1; i++)
    {
        char ch = (char)b;
        printf("%c ",ch);
        b++;
    }
    printf("\n");
    for(int i = 1; i <= n; i++)
    {
        int c = 64 + 1;
        int a = 1;
        for(int j = 1; j <= nst; j++)
        {
            char ch = (char)c;
            printf("%c ",ch);
            c++;
        }
        for(int k = 1; k <= nsp; k++)
        {
            printf("  ");
            a++;
        }
        int d = 64+1;
        for(int j = 1; j <= nst; j++)
        {
            char ch = (char)d;
            printf("%c ",ch);
            d++;
        }
        nst--;
        nsp+=2;
        printf("\n");
    }
    return 0;
}

