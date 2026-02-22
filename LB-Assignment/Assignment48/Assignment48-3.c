/*
Write a program which accept matrix and return largest number from both the diagonals.
*/


#include<stdio.h>

int MaxDiagonal(int Arr[][10], int iRow, int iCol)
{
    int i = 0;
    int iMax = Arr[0][0];

    for(i = 0; i < iRow; i++)
    {
        if(Arr[i][i] > iMax)
        {
            iMax = Arr[i][i];
        }
    }

    for(i = 0; i < iRow; i++)
    {
        if(Arr[i][iCol - i - 1] > iMax)
        {

            iMax = Arr[i][iCol - i - 1];
        }
    }

    return iMax;
}

int main()
{
    int n = 0, i = 0, j = 0;
    int largest = 0;

    printf("Enter the size of the matrix (n x n): ");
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

    largest = MaxDiagonal(matrix, n, n);

    printf("Largest number from both diagonals is: %d\n", largest);

    return 0;
}
