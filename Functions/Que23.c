/*
printf("%p \n",&a); 0061FF18
printf("%p \n",x);  0061FF18
*/
#include<stdio.h>

int main()
{
    int a = 5;
    int * x;
    x = &a;
    printf("%p \n",&a);
    printf("%p \n",x);

    
    return 0;
}