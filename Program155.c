//String
#include<stdio.h>
#include<stdbool.h>

bool ChackSmall(char ch)
{
    if((ch >= 'a') && (ch <= 'z'))
    {
        printf("It is a capital letter \n");
    }
    else
    {
        printf("It is not a capital letter \n");
    }
}
int main()
{
    char cValue;

    printf("Enter one character : \n");
    scanf("%c",&cValue);
    ChackSmall(cValue);
    
    return 0;
}