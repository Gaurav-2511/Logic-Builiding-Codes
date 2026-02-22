#include<stdio.h>
#include<stdbool.h>

bool Checkperfect(int iNo)
{
    int iCnt = 0, iSum = 0;

    if(iNo < 0)
    {
        printf ("Pleas enter positive number only\n");
        return false;
    }

    for(iCnt = 1; iCnt <= iNo /2; iCnt++)
    {
        if ((iNo % iCnt) == 0)
        {
            iSum = iSum + iCnt;
        }
    }
    if(iSum == iNo)
    {
        return true;
    }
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

    bRet = 
    Checkperfect(iValue);
    if(bRet == true)
    {
        printf("%d is perfect number \n",iValue);
    }
}