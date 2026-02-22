//input : 5
//output : * * * * * # # # # #
//input : 6
//output : * * * * * * # # # # # #
//input : -5
//output : * * * * * # # # # #
//input : 2
//output : * * # #
#include<stdio.h>
void Display(int iNo)
{
    int i = 0;
    if(iNo < 0)
    iNo = -iNo;
    for(i = 1; i <= iNo; i++)
    {
        printf("* ");
    }
    for(i = 1; i <= iNo; i++)
    {
        printf("# ");
    }

}
int main()
{
    int iValue = 0;

    printf("Enter Number : ");
    scanf("%d",&iValue);

    Display(iValue);

    return 0;
}