// #include<stdio.h>
// #include<Stdbool.h>

// /*
// START
// Accept one number as No
// if the number is greter than 30 and if is less than 50
// then  display the message as number is in range
// otherwise 
// display the message as number is not in the range
// STOP*/

bool CheckRange(int iNO)
{
    if((iNO >= 30) && (iNO <= 50))
    {
        return true;
    }
    else
    {
        return false;
    }
};

int main()
{
    int iValue = 0;
    bool bRet = false;

    printf("Enter number : ");
    scanf("%d",&iValue);  //48

    bRet = CheckRange(iValue);
    if(bRet == true)
    {
        printf("%d is in the range 30 and 50 \n",iValue);
    }
    else
    {
        printf("%d is not in the range 30 and 50 \n",iValue);
    }

    return 0;
}



// #include<stdio.h>
// ///////////////////////Subtraction/////////////////////////////////
// int Subtraction(int iNo1, int iNo2)
// {
//     int Ans = 0;

//     Ans = iNo1 - iNo2;

//     return Ans;
// }
// /////////////////////////Division///////////////////////////////
// int Division(int iNo1, int iNo2)
// {
//     int Ans = 0;

//     Ans = iNo1 / iNo2;

//     return Ans;
// }
// /////////////////////////Multipication///////////////////////////////
// int Multipication(int iNo1, int iNo2)
// {
//     int Ans = 0;

//     Ans = iNo1 * iNo2;

//     return Ans;
// }
// ////////////////////////Addition////////////////////////////////
// int Addition(int iNo1, int iNo2)
// {
//     int Ans = 0;

//     Ans = iNo1+iNo2;
    
//     return Ans;
// }
// /////////////////////////main///////////////////////////////
// int main()
// {
//     int iValue1 = 0, iValue2 = 0;
//     int iRet = 0;
//     float fRet = 0;

//     printf("Enter number1 : ");
//     scanf("%d",&iValue1);

//     printf("Enter number2 : ");
//     scanf("%d",&iValue2);

//     iRet = Addition(iValue1, iValue2);
//     printf("Addition is : %d\n",iRet);

//     iRet = Multipication(iValue1, iValue2);
//     printf("Multipication is : %d\n",iRet);

//     fRet = Division(iValue1, iValue2);
//     printf("Division is : %d\n",fRet);

//     iRet = Subtraction(iValue1, iValue2);
//     printf("Subtraction is : %d\n",iRet);

//     return 0;
// }