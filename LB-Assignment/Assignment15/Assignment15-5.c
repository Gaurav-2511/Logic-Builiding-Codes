/*
Accept number of rows and number of columns from user and display below pattern.

input : iRow = 5   iCol = 5

output : 1  2  3  4
         2  3  4  5
         3  4  5  6
         4  5  6  7
*/
#include<stdio.h>
void Pattern(int iRow, int iCol)
{
    int i = 0, j = 0;
    

    for(i = 0; i < iRow; i++)
    {
        int num = i + 1;

        for(j = 0; j < iCol; j++)
        {
            printf("%d ", num++);
        }
        printf("\n");
    }
}

int main()
{
    int iValue1 = 0, iValue2 = 0;

    printf("Enter number of rows : ");
    scanf("%d",&iValue1);

    printf("Enter number of columns : ");
    scanf("%d",&iValue2);

    Pattern(iValue1, iValue2);

    return 0;

}