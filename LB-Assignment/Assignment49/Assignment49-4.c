/*
Write a program which accept matrix and check whether the matrix is identity matrix or not.

Identity matrix is a square matrix with 1's along the diagonal from upper left to
lower right and O's in all other positions.
If it satisfies the structure as explained before then the matrix is called as 
identity matrix.

Input :
------------------
|1   |0  |0  |0  |
------------------
|0   |1  |0  |0  |
------------------
|0   |0  |1  |0  |
------------------
|0   |0  |0  |1  |

Output : True
*/

#include <stdio.h>

#define MAX 10

void CheckIdentity(int Arr[MAX][MAX], int iRow, int iCol)
{
    if (iRow != iCol)
    {
        printf("False\n");
        return;
    }
    
    int isIdentity = 1;
    
    for (int i = 0; i < iRow; i++)
    {
        for (int j = 0; j < iCol; j++)
        {
            if (i == j && Arr[i][j] != 1)
            {
                isIdentity = 0;
                break;
            }
            if (i != j && Arr[i][j] != 0)
            {
                isIdentity = 0;
                break;
            }
        }
        if (!isIdentity)
        {
            break;
        }
    }
    
    if (isIdentity)
    {
        printf("True\n");
    }
    else
    {
        printf("False\n");
    }
}

void Display(int Arr[MAX][MAX], int iRow, int iCol)
{
    printf("Matrix:\n");
    for (int i = 0; i < iRow; i++)
    {
        for (int j = 0; j < iCol; j++)
        {
            printf("%d\t", Arr[i][j]);
        }
        printf("\n");
    }
}

int main()
{
    int matrix[MAX][MAX];
    int rows = 0, cols = 0;
    
    printf("Enter the number of rows : ");
    scanf("%d", &rows);

    printf("Enter the number of columns : ");
    scanf("%d",&cols);
    
    if (rows != cols)
    {
        printf("The matrix must be square to be an identity matrix.\n");
        return 0;
    }
    
    printf("Enter the elements of the matrix:\n");
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            scanf("%d", &matrix[i][j]);
        }
    }
    
    printf("\nMatrix:\n");
    Display(matrix, rows, cols);
    
    CheckIdentity(matrix, rows, cols);
    
    return 0;
}
