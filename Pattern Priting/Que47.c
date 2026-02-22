/*
Enter number : 5
          A
        A B C
      A B C D E
    A B C D E F G
  A B C D E F G H I
*/
#include <stdio.h>

int main() {
    int n = 0;

    printf("Enter number : ");
    scanf("%d", &n);

    int nsp = n - 1;
    int nst = 1;
    for(int i = 1; i <= n; i++)
    {
        for(int k = 1; k <= nsp; k++)
        {
            printf("  ");
        }
        nsp = nsp - 1;
        int a = 64 + 1;
        for(int j = 1; j <= nst; j++)
        {
            char ch = (char)a;
            printf("%c ",ch);
            a++;
        }
        nst = nst + 2;
        printf("\n");
    }
    return 0;
}
