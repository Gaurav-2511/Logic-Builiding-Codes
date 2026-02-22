//write a program which accept one number from user and print that number of 
//even number on screen.
//input : 7
//output: 2  4  6  8  10  12  14
#include<stdio.h>

void PrintEven(int iNo)
{
    int iCnt = 0;
    if(iNo <= 0)
    {
        return;
    }
    int even = 2;
    for(iCnt = 0; iCnt < iNo; iCnt++)
    {
        printf("%d\t", even);
        even += 2;
    }
    printf("\n");
}
int main()
{
    int iValue = 0;

    printf("Enter Number : \n");
    scanf("%d",&iValue);


    PrintEven(iValue);

    return 0;

}