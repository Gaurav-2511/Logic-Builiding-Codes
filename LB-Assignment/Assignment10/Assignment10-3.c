/*
Write a program which accept number from user and Count frequency of 2 in it.

Input : 2395
Output : 1

Input : 1018
Output : 0

Input : 9000
Output : 0

Input : 922432
Output : 3
*/

#include<stdio.h>

int CountTow(int iNo)
{
    int count = 0;
    while(iNo != 0)
    {
        if(iNo % 10 == 2)
        {
            count++;
        }
        iNo = iNo / 10;
    }
    return count;
}
int main()
{
    int iValue = 0;
    int bRet = 0;

    printf("Enter Number : ");
    scanf("%d",&iValue);

    bRet = CountTow(iValue);
    printf("%d",bRet);
    return 0;
}