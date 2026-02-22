/*
Accept number from user and display of columns from user and sisplay below pattern.

input : iRow = 6   iCol = 6

output : *  *  *  *  *  *
         *  #  #  #  *  *
         *  #  #  *  $  *
         *  #  *  $  $  *
         *  *  $  $  $  *
         *  *  *  *  *  *
*/

#include<stdio.h>

void Pattern(int iRow, int iCol)
{
    int i = 0, j = 0;

    for(i = 1; i <= iRow; i++)
    {
        for(j = 1; j <= iCol; j++)
        {
            if (i == 1 || i == iRow || j == 1 || j == iCol)
            {
                printf("*  ");
            }
            else if (j >= i)
            {
                printf("#  ");
            }
            else
            {
                printf("$  ");
            }
        }
        printf("\n");
    }
}
int main()
{
    int iValue1 = 0, ivalue2 = 0;

    printf("Enter number of rows : ");
    scanf("%d",&iValue1);

    printf("Enter number of columns : ");
    scanf("%d",&ivalue2);

    Pattern(iValue1, ivalue2);
    return 0;

}