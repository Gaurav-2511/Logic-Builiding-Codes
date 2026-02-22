/*
Write a program which accept matrix from user and return addition of diagonal element
*/


#include<stdio.h>

int Addition(int Arr[][10], int iRow, int iCol)
{
    int i = 0, FirstSum = 0, SecondSum = 0;

    for(i = 0; i < iRow; i++)
    {
        FirstSum += Arr[i][i];
        SecondSum += Arr[i][iCol - i - 1];
    }

    return FirstSum + SecondSum;
}

int main()
{
    int n = 0, i = 0, j = 0;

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

    int TotalSum = Addition(matrix, n, n);

    printf("Total sum of diagonal elements: %d\n", TotalSum);

    return 0;
}
