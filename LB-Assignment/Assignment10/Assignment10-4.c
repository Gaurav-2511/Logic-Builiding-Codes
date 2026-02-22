/*
Write a program which accept number from user and count frequency of 4 in it.

input : 2395
output : 0

input : 1018
output : 0

input : 9440
output : 2

input : 922432
output : 1
*/

#include<stdio.h>
int CountFore(int iNo)
{
    int count = 0;
    while(iNo != 0)
    {
        if(iNo % 10 == 4)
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
    int iRet = 0;

    printf("Enter Number : ");
    scanf("%d",&iValue);

    iRet = CountFore(iValue);

    printf("%d",iRet);

    return 0;
}