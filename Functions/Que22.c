/*
     int a = 5;
    int * x = &a;
    printf("%p \n",x);  0061FF18
    printf("%d \n",*x);  5
*/
#include<stdio.h>

int main()
{
    int a = 5;
    int * x = &a;
    printf("%p \n",x);
    printf("%d \n",*x);

    
    return 0;
}