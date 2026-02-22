/*
input  : "Marvellous"

output :M a r v e l l o u s
        M a r v e l l o u 
        M a r v e l l o 
        M a r v e l l 
        M a r v e l
        M a r v e
        M a r v
        M a r
        M a
        M

input : PPA
output : P P A
         P P
         P
*/

#include<stdio.h>

void Pattern(char *str)
{
    if(str == NULL)
    return;

    int len = 0;
    while(str[len] != '\0')
    {
        len++;
    }
    for(int i = 0; i < len; i++)
    {
        for(int j = 0; j < len - i; j++)
        {
            printf("%c ",str[j]);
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