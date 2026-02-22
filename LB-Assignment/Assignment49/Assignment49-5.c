/*
Write a program which accept matrix and check whether the matrix is Sparse matrix or not.

Sparse matrix is a matrix with the majiority of its elements equal to zero.

Input :
------------------
|1   |0  |3  |0  |
------------------
|0   |6  |0  |0  |
------------------
|0   |0  |1  |0  |
------------------
|9   |0  |0  |9  |

Output : True
*/

#include <stdio.h>

#define MAX 10

void checkSparse(int matrix[MAX][MAX], int rows, int cols)
{
    int totalElements = rows * cols;
    int zeroCount = 0;

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            if (matrix[i][j] == 0)
            {
                zeroCount++;
            }
        }
    }

    if (zeroCount > totalElements / 2)
    {
        printf("True\n");
    }
    else
    {
        printf("False\n");
    }
}


void displayMatrix(int matrix[MAX][MAX], int rows, int cols)
{
    printf("Matrix:\n");
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            printf("%d\t", matrix[i][j]);
        }
        printf("\n");
    }
}

int main()
{
    int matrix[MAX][MAX];
    int rows, cols;
    
    printf("Enter the number of rows : ");
    scanf("%d", &rows);

    printf("Enter the number of columns : ");
    scanf("%d",&cols);
    
    printf("Enter the elements of the matrix:\n");
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            scanf("%d", &matrix[i][j]);
        }
    }
    
    printf("\nMatrix:\n");
    displayMatrix(matrix, rows, cols);
    
    checkSparse(matrix, rows, cols);
    
    return 0;
}
