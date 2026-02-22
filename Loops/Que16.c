// write a program to print even number from 1 to 100.
// use continue keyword

#include<stdio.h>

int main()
{
    int i = 0;

    for( i = 1; i <= 100; i++)
    {
        if(i % 2 != 0)
        {
            continue;
        }
        printf("%d ",i);
    }
    
    return 0;
}