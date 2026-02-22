/*
input  : "Marvellous"

output :M A R V E L L O U S
        M A R V E L L O U S
        M A R V E L L O U S
        M A R V E L L O U S
        M A R V E L L O U S
        M A R V E L L O U S
        M A R V E L L O U S
        M A R V E L L O U S
        M A R V E L L O U S
        M A R V E L L O U S
input : "PPA"
output : P
         P P
         P P A
*/

#include <stdio.h>
#include <ctype.h>

void Pattern(char *str)
{
    if (str == NULL)
        return;

    int len = 0;
    while (str[len] != '\0')
        len++;

    for (int i = 0; i < len; i++)
    {
        for (int j = 0; j <= i; j++)
        {
            printf("%c", toupper(str[j])); // Convert character to uppercase
            if (j < i)  // Print space after each character except the last one in the line
                printf(" ");
        }
        printf("\n");
    }
}

int main()
{
    Pattern("Marvellous");
    printf("\n");
    Pattern("PPA");

    return 0;
}

