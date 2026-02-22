//write a program which accept number from user and sisplay its factor in decreasing order.
//input : 12
//outpur : 6  4  3  2  1

//input : 13
//outpur : 1

//input : 10
//outpur : 5  2  1

#include<stdio.h>

void FactRev(int iNo)
{
    int i = 0;
    for(i = iNo; i >= 1; i--)
    {
        if(iNo % i == 0)
        {
            printf("%d\t",i);
        }
    }
    printf("\n");
}

int main()
{
    int iValue = 0;

    printf("Enter Number : ");
    scanf("%d",&iValue);

    FactRev(iValue);

    return 0;
}