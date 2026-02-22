#include <stdio.h>
#include<stdbool.h>

bool ChechRange(int iNo)
{
    if((iNo >= 10) && (iNo <= 20))
    { return true  ;}
    else 
    {
        return false;
    }
}




int main()
{   
    int iValue = 0;
    bool bRet = false;

    printf("Enter number : \n");
    scanf("%d",&iValue);

    bRet = ChechRange(iValue);

    if(bRet == true)
    {
        printf("%d is in the range 10 to 20\n",iValue);
    }
    else
    {
        printf("%d is in not the range 10 to 20",iValue);
    }


    return 0;
}