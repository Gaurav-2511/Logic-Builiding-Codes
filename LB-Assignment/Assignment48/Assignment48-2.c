/*
Write a program which accept matrix from user and return frequency of that number.
*/


#include<stdio.h>

int AddDigonal(int Arr[][10], int iRow, int iCol, int iNo)
{
    int i, j, count = 0;

    for(i = 0; i < iRow; i++)
    {
        for(j = 0; j < iCol; j++)
        {
            if(Arr[i][j] == iNo)
            {
                count++;
            }
        }
    }

    return count;
}

int main()
{
    int n = 0, i = 0, j = 0;
    int num = 0, iRef = 0;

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

    printf("Enter the number to find its Addition: ");
    scanf("%d", &num);

    iRef = AddDigonal(matrix, n, n, num);

    printf("Addition of %d in the matrix is: %d\n", num, iRef);

    return 0;
}
