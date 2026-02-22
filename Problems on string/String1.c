#include<stdio.h>

int main()
{
    char arr [5] = {'a','b','c','d','e'};

    printf("%c\n",arr[3]);
    printf("%p\n",&arr[0]);
    printf("%p\n",&arr[1]);
    printf("%p\n",&arr[2]);
    printf("%p\n",&arr[3]);
    printf("%p\n",&arr[4]);


    int brr [5] = {1,2,3,4,5}; 

    printf("%d\n",brr[3]);

    printf("%p\n",&brr[0]);
    printf("%p\n",&brr[1]);
    printf("%p\n",&brr[2]);
    printf("%p\n",&brr[3]);
    printf("%p\n",&brr[4]);


    
   
}