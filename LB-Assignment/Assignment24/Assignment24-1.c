/*
Write a program which display ASCII table. Table contains symbal,
Decimal, Hexadecimal and representation of every member from 0 to 255.
*/

#include<stdio.h>

void DisplayASCII()
{
    printf("---------------------------------------------------------\n");
    printf("|  Decimal  |  Hexadecimal  |  Symbol  |  Representation  |\n");
    printf("---------------------------------------------------------\n");

    int i = 0;

    for(i = 0; i <= 255; i++)
    {
        printf("|   %3d     |     0x%02X     |    ", i, i);

        if(i >= 32 && i <= 126)
        {
            printf(" %c    ", i);
        }
        else
        {
            printf("      ");
        }

        if(i >= 32 && i <= 126)
        {
            printf("  |      %c          |\n", i);
        }
        else
        {
            printf("  |      .          |\n");
        }
    }
    printf("---------------------------------------------------------\n");
}
int main()
{
    DisplayASCII();
    return 0;
}