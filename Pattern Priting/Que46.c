/*
Enter number : 5
          1
        1 2 3
      1 2 3 4 5
    1 2 3 4 5 6 7
  1 2 3 4 5 6 7 8 9
*/
#include <stdio.h>

int main() {
    int n = 0;

    printf("Enter number : ");
    scanf("%d", &n);
    int i = 0;
    int nsp = n - i;
    int nst = 1;
    for(i = 1; i <= n; i++)
    {
        for(int k = 1; k <= nsp; k++)
        {
            printf("  ");
        }
        nsp = nsp - 1;
        for(int j = 1; j <= nst; j++)
        {
            printf("%d ",j);
        }
        nst = nst + 2;
        printf("\n");
    }
    return 0;
}
