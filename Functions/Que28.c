#include<stdio.h>

int main()
{
    int a = 5;
    int *x = &a; // int *-> int ka address store karta hai

    int **y = &x; //int ** -> int ** ka address strore karta hai
    int ***z = &y; //int *** -> int ** ka address strore karta hai
    printf("%d\n",a);//5
    printf("%d\n",*x);//5
    printf("%d\n",**y);//5
    printf("%d\n",***z);//5

    
    return 0;
}