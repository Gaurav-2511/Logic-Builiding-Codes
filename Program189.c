//Problems on String
#include<stdio.h>

void UpdateString(char *str, char ch)   
{
    int iCnt = 0;

    for(iCnt = 0; str[iCnt] != '\0'; iCnt++)
    {
        printf("%c\n",str[iCnt]);
    }
}

int main()
{
    char Arr[100];
    int cValue = 0;

    printf("Enter string : \n");
    scanf("%[^'\n']s",Arr);

    UpdateString(Arr,cValue);
    
    printf("Update string is : %s\n",Arr);


    return 0;
}