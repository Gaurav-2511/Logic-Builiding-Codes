/*
Accept character from user and diaplay its ASCII value in decimal, octal and hexadecimal format.

input  :  A
output :  Decimal         65
          Octal           0101
          Hexadecimal     0X41
*/

#include<stdio.h>

void Display(char ch)
{
    int decimal = (int) ch;
    int octal = decimal;
    int hexadecimal = decimal;

    printf("Decimal\t\t%d\n",decimal);
    printf("Octal\t\t%o\n",octal);
    printf("Hexadecimal\t0X%X\n",hexadecimal);
}
int main()
{
    char cValue = '\0';

    printf("Enter the character : ");
    scanf("%c",&cValue);

    Display(cValue);

    return 0;
}