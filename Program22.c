#include <stdio.h>

void Display(int iNO)
{
    int iCnt = 0;
    for(iCnt = 1; iCnt <= iNO ; iCnt++ )
    {
        printf("Jay Hanuman...\n");
    }
    
}

int main()
{
    int iValue = 0;
    printf("Enter number of times you to display Jay Hanuman on screan : ");
    scanf("%d",&iValue);

    Display(iValue);
    return 0;
}