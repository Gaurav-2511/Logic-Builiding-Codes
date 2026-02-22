// input : 4
// output : 4  8  12  16  20

#include<stdio.h>

void MultipleDisplay(int iNo)
{
    int i = 0;
    for(i = 1; i <= 5; i++)
    {
        printf("%d\t",iNo * i);
    }
}

int main()
{
    int iValue = 0;

    printf("Enter Number : ");
    scanf("%d",&iValue);

    MultipleDisplay(iValue);

    return 0;
}