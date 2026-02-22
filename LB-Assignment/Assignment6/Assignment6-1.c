//1.write a program ehich accept number from user and if number is less than 500then print small, if it is greater 
//then 50 ans less than 100 then print medium , if it is greter than 100 then print large.

//input : 75
//output : Medium

#include<stdio.h>

void Number(int iNo)
{
    if(iNo < 50)
    {
        printf("Small\n");
    }
    else if (iNo >= 50 && iNo < 100)
    {
        printf("Medium\n");
    }
    else
    {
        printf("Large\n");
    }
}
int main()
{
    int iValue = 0;

    printf("Enter Number : ");
    scanf("%d",&iValue);

    Number(iValue);

    return 0;
}