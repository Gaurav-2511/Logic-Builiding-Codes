/*
Accept number of rows and number of columns from user and display below parrern.

input : iRow = 3   iCol = 4

Output : *  #  *  #
         *  #  *  #
         *  #  *  # 
*/

#include<stdio.h>

void Pattern(int iCol, int iRow)
{
    int i = 0, j = 0;

    for(i = 0; i <= iRow; i++)
    {
        for(j = 1; j <= iCol; j++)
        if( i % 2 == 0)
        {
            printf("*\t");
        }
        else
        {
            printf("#\t");
        }
    }
    printf("\n");
}
int main()
{
    int iValue1 = 0, iValue2 = 0;

    printf("Enter number of rows : ");
    scanf("%d",&iValue1);

    printf("Enter number of rows : ");
    scanf("%d",&iValue2);

    Pattern(iValue1, iValue2);

    return 0;

}