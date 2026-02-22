/*
solution : 1
Enter number : 4
      *
    * * *
  * * * * *
* * * * * * *
*/
#include <stdio.h>

int main() {
    int n = 0;

    printf("Enter number : ");
    scanf("%d", &n);

    int nst = 1;
    for(int i = 1; i <= n; i++)
    {
        for(int k = 1; k <= n-i; k++)
        {
            printf("  ");
        }
        for(int j = 1; j <= nst; j++)
        {
            printf("* ");
        }
        nst = nst + 2;
        printf("\n");
    }

    return 0;
}
