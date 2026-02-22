/*
Enter number : 5
          *
        * * *
      * * * * *
    * * * * * * *
  * * * * * * * * *
*/
#include <stdio.h>

int main() {
    int n = 0;

    printf("Enter number : ");
    scanf("%d", &n);

    int i = 0;
    int nst = 1;
    int nsp = n-i;
    int k = 0;
    int j = 0;
    for(i = 1; i <= n; i++)
    {
        for(k = 1; k <= nsp; k++)
        {
            printf("  ");
        }
        nsp = nsp - 1;
        for(j = 1; j <= nst; j++)
        {
            printf("* ");
        }
        nst = nst + 2;
        
        printf("\n");
    }
    return 0;
}
