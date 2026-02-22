#include<stdio.h>

int main()
{
    char ch = 0;

    printf("Enter any Character : ");
    scanf("%c",&ch);

    if(ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U' || ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
    {
        printf("character is vowel");
    }
    else
    {
        printf("character is consonant");
    }  
 return 0;
}