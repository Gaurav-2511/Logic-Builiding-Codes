/*
Enter number : 5
          1
        1 2 1
      1 2 3 1 2
    1 2 3 4 1 2 3
  1 2 3 4 5 1 2 3 4
*/
#include <stdio.h>

int main() {
    int n = 0;

    printf("Enter number : ");
    scanf("%d", &n);

    int nsp = n - 1;
    for(int i = 1; i <= n; i++)
    {
        for(int m = 1; m <= nsp; m++)
        {
            printf("  ");
        }
        nsp = nsp - 1;
        for(int j = 1; j <= i; j++)
        {
            printf("%d ",j);
        }
        for(int k = 1; k <= i-1; k++)
        {
            printf("%d ",k);
        }
        printf("\n");
    }
    return 0;
}
