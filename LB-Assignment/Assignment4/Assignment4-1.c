//write a program which accept number from user and display its multiplication of factor.
//input : 12
//output : 144   (1 * 2 * 3 * 4 * 6)

//input : 13
//output : 1     (1)

//input : 10
//output : 10   (1 * 2 * 5)

#include<stdio.h>

int MultFact(int iNo)
{
    int result = 0;
    int i = 0;
    
    for(i = 1; i <= iNo; i++)
    {
        if(iNo % i == 0)
        {
            printf("%d ",i);
            result *= i;
            if(result != iNo)
            {
                printf("* ");
            }
        }
    }
    printf("= %d\n",result);
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter Number : ");
    scanf("%d",&iValue);

    iRet = MultFact(iValue);

    printf("%d",iRet);

    return 0;
}