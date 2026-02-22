/*
Accpet character from user. If it is capital then display 
all the chatacter from the input character till Z. if input
 character is small then print all the characters in revers
  order till a. In other cases return directly.

  Input  : Q
  Output : Q  R  S  T  U  V  W  X  Y  Z

  Input  : m
  Output : m  l  k  j  i  h  g  f  e  d  c  b  a

  Input  : 8
  Output :
*/

#include<stdio.h>
#include<ctype.h>

void Display(char ch)
{
    char c = '\0';
    if(isupper(ch))
    {
        for(c = ch; c <= 'Z'; c++)
        {
            printf("%c ",c);
        }
        printf("\n");
    }
    else if(islower(ch))
    {
        for(c = ch; c >= 'a'; c--)
        {
            printf("%c ",c);
        }
        printf("\n");
    }
}

int main()
{
    char cValue = '\0';

    printf("Enter the chacter : ");
    scanf("%c",&cValue);

    Display(cValue);

    return 0;
}