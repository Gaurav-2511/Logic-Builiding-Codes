/*
Enter number : 5
        A
      A B
    A B C
  A B C D
A B C D E
*/
#include <stdio.h>

int main() {
    int n = 0;

    printf("Enter number : ");
    scanf("%d", &n);

    for(int i = 1; i <= n; i++)
    {
        int a = 1;
        for(int j = 1; j <= n - i; j++)
        {
            printf("  ");
        }
        for(int k = 1; k <= i; k++)
        {
            int d = a + 64;
            char ch = (char)d;
            printf("%c ",ch);
            a++;
        }
        printf("\n");
    }

    return 0;
}

