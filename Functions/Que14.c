/*
Enter n : 5
          1
        1   1
      1   2   1
    1   3   3   1
  1   4   6   4   1
1   5   10   10   5   1
*/
#include <stdio.h>

// Function to calculate factorial
int factorial(int x) {
    int fact = 1;
    for(int i = 2; i <= x; i++) {
        fact *= i;
    }
    return fact;
}

// Function to calculate combination (n choose r)
int combination(int n, int r) {
    int ncr = factorial(n) / (factorial(r) * factorial(n - r));
    return ncr;
}

int main() {
    int n = 0;
    printf("Enter n : ");
    scanf("%d", &n);

    // Loop to print each level of Pascal's Triangle
    for(int i = 0; i <= n; i++) {
        // Print leading spaces
        for(int k = 0; k < n - i; k++) {
            printf("  ");
        }

        // Print the numbers with appropriate spacing
        for(int j = 0; j <= i; j++) {
            int icj = combination(i, j);
            printf("%d ", icj);

            // Additional space to match desired formatting
            if (j < i) {
                printf("  ");
            }
        }

        // New line after each row
        printf("\n");
    }

    return 0;
}
