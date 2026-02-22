/*
Accept number of rows and number of columns from user and display below pattern.

input : iRow = 5   iCol = 5

output : a  b  c  d  e
         1  2  3  4  5
         a  b  c  d  e
         1  2  3  4  5
         a  b  c  d  e
*/
#include<stdio.h>
void Pattern(int iRow, int iCol)
{
    int i = 0, j = 0;
    char ch = 'a';
    int num = 1;
    for(i = 0; i < iRow; i++)
    {
        if(i % 2 == 0)
        {
            
            for(j = 0; j < iCol; j++)
            {
                printf("%c ",ch);
                ch++;
            }
        }
        else
        {
            for(j = 0; j < iCol; j++)
            {
                printf("%d ",num);
                num++;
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