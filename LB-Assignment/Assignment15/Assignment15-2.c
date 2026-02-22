/*
Accept number of rows and number of columns from user and display below pattern.

input : iRow = 4   iCol = 4

output : 2 4 6 8 10
         1 3 5 7 9
         2 4  6 8 10
         1 3 5 7 9
*/
#include<stdio.h>
void Pattern(int iRow, int iCol)
{
    int i = 0, j = 0;
    int evenNum = 2;
    int oddNum = 1;

    for(i = 0; i < iRow; i++)
    {
        if(i % 2 == 0)
        {
            
            for(j = 0; j < iCol; j++)
            {
                printf("%d ", evenNum);
                evenNum += 2;
            }
        }
        else
        {
            
            for(j = 0; j < iCol; j++)
            {
                printf("%d ", oddNum);
                oddNum += 2;
            }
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