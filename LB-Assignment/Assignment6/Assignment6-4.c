//4. Write a program which accept number from user and display its table.

//input : 2
//output : 2 4 6 8 10 12 16 18 20

//input : 5
//output : 5 10 15 20 25 30 35 40 45 50

//input : -5
//output : 5 10 15 20 25 30 35 40 45 50
#include<stdio.h>
void Table(int iNo)
{
    int i;
    if(iNo < 0)
    {
        iNo = -iNo;
    }
    for(i = 1; i <= 10; i++)
    {
        printf("%d ",iNo * i);
    }
}
int main()
{
    int iValue = 0;

    printf("Enter Number : ");
    scanf("%d",&iValue);

    Table(iValue);

    return 0;

}