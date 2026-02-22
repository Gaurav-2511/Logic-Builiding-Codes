//String
#include<stdio.h>
#include<stdbool.h>

bool ChackCapital(char ch)
{
    if((ch >= 'A') && (ch <= 'Z'))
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
    ChackCapital(cValue);
    
    return 0;
}