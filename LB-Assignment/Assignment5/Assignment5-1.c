//write a program which accept number from user and print thart number of $ & * on screen.
//input : 5
//output : $  *  #  $  *  #  $  *  #  $  *  #  $  *  #

//input : 3
//output : $  *  #  $  *  #  $  *  #

//input : -3
//output : $  *  #  $  *  #  $  *  #

#include<stdio.h>
void Pattern(int iNo)
{
    int  i = 0;
    if(iNo < 0)
    iNo = -iNo;
for(i = 1; i <= iNo; i++)
{
    printf("$\t*\t#\t");
}
}

int main()
{
    int iValue = 0;

    printf("Enter Number : ");
    scanf("%d",&iValue);

    Pattern(iValue);

    return 0;
}