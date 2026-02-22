/*
printf("%p \n",&a);
%p = print address
printf("%p \n",&b);
0061FF1C
0061FF18
*/
#include<stdio.h>

int main()
{
    int a = 5;
    int b = 5;
    printf("%p \n",&a);
    printf("%p \n",&b);

    
    return 0;
}