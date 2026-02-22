/*
input  : "Marvellous"

output :m a r v e l l o u s
        m a r v e l l o u s
        m a r v e l l o u s
        m a r v e l l o u s
        m a r v e l l o u s
        m a r v e l l o u s
        m a r v e l l o u s
        m a r v e l l o u s
        m a r v e l l o u s
        m a r v e l l o u s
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
            if (j == 0)
                printf("%c", toupper(str[j])); // Convert first character to uppercase
            else
                printf("%c", tolower(str[j])); // Convert subsequent characters to lowercase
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
