/*
    int a = 5;
    int * x = &a;
    printf("%p \n",x);
    printf("%p \n",&x);

    0061FF1C
    0061FF18
*/
#include<stdio.h>

int main()
{
    int a = 5;
    int * x = &a;
    printf("%p \n",x);
    printf("%p \n",&x);

    
    return 0;
}