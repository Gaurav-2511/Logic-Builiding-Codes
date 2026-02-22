#include <stdio.h>

void Display(int iNO)
{
    int iCnt = 0;

    iCnt = 1;
    while(iCnt <= iNO )
    {
        printf("Jay Hanuman...\n"); 
        iCnt++;
    }   
}
int main()
{
    int iValue = 0;

    printf("Enter number of time you to display Jay Hanuman on screen : ");
    scanf("%d",&iValue);
    
    Display(iValue);

    return 0;
}