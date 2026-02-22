/*
Write a program which accept matrix and display addition of element from each column.
*/

#include <stdio.h>

void ColumnSum(int Arr[][10], int iRow, int iCol)
{
    int i = 0, j = 0;
    int iSum;

    for (j = 0; j < iCol; j++)
    {
        sum = 0;
        for (i = 0; i < iRow; i++)
        {
            sum += Arr[i][j];
        }
        printf("%d ", iSum);
    }
    printf("\n");
}

int main()
{
    int n = 0, i= 0, j = 0;

    printf("Enter the size of the matrix (n x n): ");
    scanf("%d", &n);

    int matrix[10][10];

    printf("Enter the elements of the matrix:\n");
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            scanf("%d", &matrix[i][j]);
        }
    }

    printf("Column sums are: ");
    ColumnSum(matrix, n, n);

    return 0;
}
