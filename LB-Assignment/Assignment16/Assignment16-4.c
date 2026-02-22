/*
Accept number of rows and number of columns fro, user and display below pattern.

input : iRow = 6   iCol = 5

output : *  *  *  *  *
         *  @  @  @  *
         *  @  @  @  *
         *  @  @  @  *
         *  *  *  *  *

*/

#include<stdio.h>
void Pattern(int iRow, int iCol)
{
    int i = 0, j = 0;

    for(i = 0; i < iRow; i++)
    {
        for(j = 0; j <iCol; j++)
        {
            if(i == 0 || i == iRow - 1 || j == 0 || j == iCol - 1)
            {
                printf("* ");
            }
            else
            {
                printf("@ ");
            }
        }
        printf("\n");
    }
}
int main()
{
    int iValue1 = 0, iValue2 = 0;

    printf("Enter number of Rows : ");
    scanf("%d", &iValue1);

    printf("Enter number of columns : ");
    scanf("%d",&iValue2);

    Pattern(iValue1, iValue2);

    return 0;
}