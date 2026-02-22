/*
Accept character from user. If character is small display its crresponding
capital character, and if it small then display its corresponding capital. In other cases display as it is.

Input : Q
Output : q

Input : m
Output : M

Input : 4
Output : 4

Input : %
Output : %
*/

#include<stdio.h>
#include<ctype.h>

void Display(char ch)
{
    if(islower(ch))
    {
        printf("Output : %c\n", toupper(ch));
    }
    else if(isupper(ch))
    {
        printf("Output : %c\n",tolower(ch));
    }
    else
    {
        printf("%c\n", ch);
    }
}

int main()
{
    char cValue = '\0';

    printf("Enter the character :");
    scanf("%c",&cValue);
    
    Display(cValue);

    return 0;
}