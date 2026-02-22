//Write genaric program to find largest number from three numbers.

#include<iostream>
#include<stdio.h>

template<class T>
T Max(T No1, T No2, T No3)
{
    T max = No1;
    if(No2 > max)
    {
        max = No2;
    }
    if(No3 > max)
    {
        max = No3;
    }
    return max;
}
int main()
{
    int a = 0;
    int b = 0;
    int c = 0;
    int iRet = 0;

    printf("Enter First number : ");
    scanf("%d",&a);

    printf("Enter second number : ");
    scanf("%d",&b);

    printf("Enter third number : ");
    scanf("%d",&c);

    iRet = Max(a,b,c);

    printf("The largest number from three numbers is : %d",iRet);

    return 0;
}