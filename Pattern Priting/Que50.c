/*
Enter number : 5
        A
      A B A
    A B C A B
  A B C D A B C
A B C D E A B C D
*/
#include<stdio.h>

int main()
{
    int n = 0;

    printf("Enter number : ");
    scanf("%d",&n);

    int nsp = n - 1;
    
    for(int i = 1; i <= n; i++)
    {
        int a = 64 + 1;
        int b = 64 + 1;
        for(int m = 1; m <= nsp; m++)
        {
            printf("  ");
        }
        nsp--;
        
        for(int j = 1; j <= i; j++)
        {
            char ch = (char)a;
            printf("%c ",ch);    
            a++;
        }
        
        for(int k = 1; k <= i-1; k++)
        {
            char ah = (char)b;
            printf("%c ",ah);
            b++;
        }
        
        printf("\n");
    }
    return 0;
}

