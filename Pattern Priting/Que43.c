/*
solution : 1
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

    for(int i = 1; i <= n; i++)
    {
        for(int j = 1; j <= 2*i-1; j++)
        {
            printf("* ");
        }
        printf("\n");
    }

    return 0;
}
