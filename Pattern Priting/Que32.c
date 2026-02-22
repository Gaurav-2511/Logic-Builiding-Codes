/*
Enter row number : 6
Enter row number : 4
* * * * * *
*         *
*         *
* * * * * * 

*/
#include <stdio.h>

int main() {
    int n = 0;  // Number of rows
    int m = 0;  // Number of columns

    // Input number of rows
    printf("Enter row number : ");
    scanf("%d", &n);

    // Input number of columns
    printf("Enter column number : ");
    scanf("%d", &m);

    // Loop through each row
    for (int i = 0; i < n; i++) {
        // Loop through each column
        for (int j = 0; j < m; j++) {
            // Print '*' for the border or space for the inner part
            if (((i == 0) || (i == n - 1)) || ((j == 0) || (j == m - 1)))
            {
                printf("*  ");
            }
            else
            {
                printf("   ");
            }
        }
        // Move to the next line after each row
        printf("\n");
    }

    return 0;
}
