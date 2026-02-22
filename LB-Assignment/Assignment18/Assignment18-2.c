/*
Accept number from user and display of columns from user and sisplay below pattern.

input : iRow = 4   iCol = 4

output : *  *  *  #
         *  *  #  @
         *  #  @  @
         #  @  @  @
*/

#include<stdio.h>

void Pattern(int iRow, int iCol)
{
    int i = 0, j = 0;

    for(i = 1; i <= iRow; i++)
    {
        for(j = 1; j <= iCol; j++)
        {
        if(j == iCol - i + 1)
        printf("#  ");
    else if(j > iCol - i + 1)
        printf("@  ");
    else
        printf("*  ");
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