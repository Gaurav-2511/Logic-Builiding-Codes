/*
Enter number : 9
        A
      A B C
    A B C D E
  A B C D E F G
A B C D E F G H I
  A B C D E F G
    A B C D E
      A B C
        A
*/
#include<stdio.h>

int main()
{
    int n = 0;

    printf("Enter number : ");
    scanf("%d",&n);

    int nsp = n / 2;
    int nst = 1;
    int ml = n / 2 + 1;
    for(int i = 1; i <= n; i++)
    {
        for(int j = 1; j <= nsp; j++)// spaces
        {
            printf("  ");
        }
        int a = 64 + 1;
        for(int k = 1; k <= nst; k++)// stars
        {
            char ch = (char)a;
            printf("%c ",ch);
            a++;
        }
        if(i < ml)
        {
            nsp--;
            nst+=2;
        }
        else
        {
            nsp++;
            nst-=2;
        }
        printf("\n");
    }
    return 0;
}

