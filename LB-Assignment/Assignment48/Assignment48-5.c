/*
Write a program which accept matrix and swap the contents of consecutive rows.

Input : 
------------------
|3   |2  |5  |9  |
------------------
|4   |3  |2  |2  |
------------------
|8   |4  |1  |9  |
------------------
|3   |9  |7  |5  |

Input : 
------------------
|4   |3  |2  |2  |
------------------
|3   |2  |5  |9  |
------------------
|3   |9  |7  |5  |
------------------
|8   |4  |1  |9  |
*/

#include <stdio.h>

void SwapRows(int Arr[][10], int iRow, int iCol)
{
    int temp, i, j;

    for(i = 0; i < iRow - 1; i += 2)
    {
        for(j = 0; j < iCol; j++)
        {
            temp = Arr[i][j];
            Arr[i][j] = Arr[i+1][j];
            Arr[i+1][j] = temp;
        }
    }
}

int main()
{
    int i = 0, j = 0, n = 0;

    printf("Enter the number of rows and columns (n x n): ");
    scanf("%d", &n);

    int matrix[10][10];

    printf("Enter the elements of the matrix:\n");
    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &matrix[i][j]);
        }
    }

    SwapRows(matrix, n, n);

    printf("Matrix after swapping consecutive rows:\n");
    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }

    return 0;
}
