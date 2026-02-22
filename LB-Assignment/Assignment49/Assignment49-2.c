/*
Write a program which accept matrix and reverse the contents of each row.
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
|9   |5  |2  |3  |
------------------
|2   |2  |3  |4  |
------------------
|9   |1  |4  |8  |
------------------
|5   |7  |9  |3  |
*/

#include <stdio.h>

#define MAX 10

void ReverseRow(int Arr[MAX][MAX], int rows, int cols)
{
    for (int i = 0; i < rows; i++)
    {
        int start = 0;
        int end = cols - 1;

        while (start < end)
        {
            int temp = Arr[i][start];
            Arr[i][start] = Arr[i][end];
            Arr[i][end] = temp;
            start++;
            end--;
        }
    }
}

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

int main()
{
    int Arr[MAX][MAX];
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
            scanf("%d", &Arr[i][j]);
        }
    }
    
    printf("\nOriginal Matrix:\n");
    Display(Arr, rows, cols);
    
    ReverseRow(Arr, rows, cols);
    
    printf("\nMatrix after reversing each row:\n");
    Display(Arr, rows, cols);
    
    return 0;
}
