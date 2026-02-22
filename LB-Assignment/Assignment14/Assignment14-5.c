/*
Accept number of rows and number of columns from user and sisplay below pattern.

input : iRow = 3    iCol = 4

output : 1  2  3  4
         5  6  7  8
         9 10 11 12
*/

#include<stdio.h>

void Pattern(int iRow, int iCol)
{
  int start = 1;
  int i = 0;
  int j = 0;

  for(i = 0; i < iRow; i++)
  {
    for(j = 0; j < iCol; j++)
    {
        printf("%d  ", start++);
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
    scanf("%d", &iValue2);

    Pattern(iValue1, iValue2);

    return 0;
}