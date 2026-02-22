//String
#include<stdio.h>

int strlenX(int *str)
{

    int iCount = 0;

    while(*str != '\0')
    {
        iCount++;
        str++;
    }
    return iCount;
}
int main()
{
    char Arr[50];
    int iRet = 0;

    printf("Enter String: \n");
    scanf("%[^'\n']s",Arr);

    strlenX(Arr);   //Display(100)

    printf("String length : %d\n",iRet);
    
    return 0;
}