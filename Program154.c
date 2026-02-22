//String
#include<stdio.h>

void ChackCapital(char ch)
{
    if((ch >= 65) && (ch <= 90))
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