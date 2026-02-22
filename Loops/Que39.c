//print A to Z ascii value
#include<stdio.h>

int main()
{
    int i = 0;

    for(i = 65; i <= 90; i++)
    {
        printf("%d->",i);
        char ch = (char)i;
        printf("%c\n",ch);
    }
    return 0;
}