/*
Enter number : 5
    * * * * *
   * * * * *
  * * * * *
 * * * * *
* * * * *

*/
#include <stdio.h>

int main() {
    int n = 0;

    printf("Enter number : ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        // Print leading spaces for right alignment
        for (int j = 1; j <= n - i; j++) {
            printf(" ");
        }
        // Print asterisks
        for (int k = 1; k <= n; k++) {
            printf("* ");
        }
        // Move to the next line
        printf("\n");
    }

    return 0;
}
