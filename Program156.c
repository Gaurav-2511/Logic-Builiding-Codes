//String
#include<stdio.h>
#include<stdbool.h>

void ChackDigit(char ch)
{
    if((ch >= '0') && (ch <= '9'))
    {
        printf("It is a Digit \n");
    }
    else
    {
        printf("It is not a Digit \n");
    }
}
int main()
{
    char cValue;

    printf("Enter one character : \n");
    scanf("%c",&cValue);
    ChackDigit(cValue);
    
    return 0;
}