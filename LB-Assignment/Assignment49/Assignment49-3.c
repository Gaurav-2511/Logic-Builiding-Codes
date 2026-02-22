/*
Write a program which accept matrix and reverse the contents of each column.
Input :
------------------
|3   |2  |5  |9  |
------------------
|4   |3  |2  |2  |
------------------
|8   |4  |1  |9  |
------------------
|3   |9  |7  |5  |

Output : 
------------------
|3   |9  |7  |5  |
------------------
|8   |4  |1  |9  |
------------------
|4   |3  |2  |2  |
------------------
|3   |2  |5  |9  |
*/

#include <stdio.h>

#define MAX 10

void ReverseCol(int Arr[MAX][MAX], int rows, int cols)
{
    int j = 0;

    for (j = 0; j < cols; j++)
    {
        int start = 0;
        int end = rows - 1;
        
        while (start < end)
        {
            int temp = Arr[start][j];
            Arr[start][j] = Arr[end][j];
            Arr[end][j] = temp;
            start++;
            end--;
        }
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
    int iRow = 0, iCol = 0;
    
    printf("Enter the number of rows : ");
    scanf("%d", &iRow);

    printf("Enter the number of columns : ");
    scanf("%d",&iCol);
    
    printf("Enter the elements of the matrix:\n");
    for (int i = 0; i < iRow; i++)
    {
        for (int j = 0; j < iCol; j++)
        {
            scanf("%d", &matrix[i][j]);
        }
    }
    
    printf("\nOriginal Matrix:\n");
    Display(matrix, iRow, iCol);
    
    ReverseCol(matrix, iRow, iCol);
    
    printf("\nMatrix after reversing each column:\n");
    Display(matrix, iRow, iCol);
    
    return 0;
}
