//Problems on String
#include<stdio.h>

void UpdateString(char *str, char ch)   
{
    while(*str != '\0')
    {
        if(*str == ' ')
        {
            *str = '*';
        }
        str++;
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