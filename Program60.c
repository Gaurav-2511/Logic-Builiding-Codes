#include<stdio.h>

int DisplayOddDigits(int iNo)
{
    int iDigit = 0;

    if(iNo < 0)
    {
        iNo = -iNo;
    }

    while(iNo > 0)
    {
        iNo = iNo % 10;
        if(iDigit % 2 != 0)
        {
            printf("%d\n",iDigit);
        }
        iNo = iNo / 10;
        
    }

}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number : \n");
    scanf("%d",&iValue);

    iRet = DisplayOddDigits(iValue);

    printf("number od odd Digits are : %d\n", iRet);

    return 0;
}