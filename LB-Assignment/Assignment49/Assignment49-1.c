/*
Write a program which accept matrix and display transpose of the matrix.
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
|3   |4  |8  |3  |
------------------
|2   |3  |4  |9  |
------------------
|5   |2  |1  |7  |
------------------
|9   |2  |5  |5  |
*/

#include <stdio.h>

#define MAX 10

void Display(int Arr[MAX][MAX], int rows, int cols)
{
    printf("Matrix:\n");
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            printf("%d\t", Arr[i][j]);
        }
        printf("\n");
    }
}

void Transpose(int Arr[MAX][MAX], int rows, int cols)
{
    int transpose[MAX][MAX];
    int i = 0, j = 0;

    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
        {
            transpose[j][i] = Arr[i][j];
        }
    }
    
    printf("\nTranspose of the matrix:\n");
    Display(transpose, cols, rows);
}

int main()
{
    int matrix[MAX][MAX];
    int iRow = 0, iCol = 0;
    
    printf("Enter the number of rows : ");
    scanf("%d", &iRow);
    printf("Enter the number of columns : ");
    scanf("%d", &iCol);
    
    printf("Enter the elements of the matrix:\n");
    for (int i = 0; i < iRow; i++)
    {
        for (int j = 0; j < iCol; j++)
        {
            scanf("%d", &matrix[i][j]);
        }
    }
    
    printf("\nOriginal ");
    Display(matrix, iRow, iCol);
    
    Transpose(matrix, iRow, iCol);
    
    return 0;
}
