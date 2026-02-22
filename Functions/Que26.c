#include<stdio.h>

int main()
{
    int a = 5;
    int * x = &a;

    int *y = &x;
    printf("%p\n",x);  //0061FF18, %p print x for address
    printf("%p\n",&x);   //0061FF14, %p print &x(point)address
    printf("%p",y);    //0061FF14 also print &x addresss

    
    return 0;
}