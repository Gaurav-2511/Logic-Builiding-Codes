//Problems on String
#include<stdio.h>
#include<stdbool.h>

int CountOccurance(char *str, char ch)   
{
    int iCnt = 1, iPos = -1;

    while(*str != '\0')
    {
        if(*str == ch)
        {
            iPos = iCnt;
        }
        iCnt++;
        str++;
    }
    return iPos;
}

int main()
{
    char Arr[100];
    char cValue = 0;
    int iRet = 0;

    printf("Enter string : \n");
    scanf("%[^'\n']s",Arr);

    printf("Enter the character that you want to search : \n");
    scanf(" %c",&cValue);

    iRet = CountOccurance(Arr,cValue);
    
    if(iRet != -1)
    {
        printf("Last occurence of the latter is %d\n",iRet);
    }
    else
    {
        printf("There is no such letter\n");
    }


    return 0;
}