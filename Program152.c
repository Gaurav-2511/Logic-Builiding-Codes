//String
#include<stdio.h>
#include<stdbool.h>

bool ChackCapital(char ch)
{
    if((ch >= 'A') && (ch <= 'Z'))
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
    char cValue;
    bool bRet = false;

    printf("Enter one character : \n");
    scanf("%c",&cValue);

    bRet = ChackCapital(cValue);
    if(bRet == true)
    {
        printf("It is a capital letter\n");
    }
    else{
        printf("it is not a capital letter\n");
    }




    
    return 0;
}