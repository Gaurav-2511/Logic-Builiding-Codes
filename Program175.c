//Problems on String
#include<stdio.h>
#include<stdbool.h>

int CountSpace(char *str)   
{
    bool bFlag = false;

    while(*str != '\0')
    {
        if((*str == 'w') || (*str == 'W'))
        {
            bFlag = true;
            break;
        }
        
        str++;
    }
    return bFlag;
}
int main()
{
    char Arr[100];
    int iRet = 0;

    printf("Enter string : \n");
    scanf("%[^'\n']s",Arr);

    iRet = CountSpace(Arr);

    if(break == true)
    {
        printf("w is present in string\n");
    }
    else
    {
        printf("w is not present in string\n");
    }

    return 0;
}