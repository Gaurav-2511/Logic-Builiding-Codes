//write a program which accept one number from user and print even factor of that number.
//input: 36
//output: 2  6  12  18

#include<stdio.h>

void DisplayEvenFactor(int iNo)
{
    int i = 0;
    if(iNo <= 0)
    {
        iNo = -iNo;
    }
    printf("Even factor of %d are : ",iNo);

    for(i = 1; i <= iNo; i++)
    {
        if(iNo % i == 0 && i % 2 == 0)
        {
            printf("%d ",i);
        }
    }
}
int main()
{
    int iValue = 0;

    printf("Enter Number : \n");
    scanf("%d",&iValue);

    DisplayEvenFactor(iValue);

    return 0;

}