#include<stdio.h>

int main()
{
    int a = 5;
    int *x = &a; // int *-> int ka address store karta hai

    int **y = &x; //int ** -> int * ka address strore karta hai

    printf("%p\n",&x);//0061FF14
    printf("%p\n",y);//0061FF14

    
    return 0;
}