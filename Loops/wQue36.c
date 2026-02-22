//print the nth fibonacci number
//input : 8
// output : 21
#include<stdio.h>

int main()
{
    int n = 0;
    printf("Enter a number : ");
    scanf("%d",&n);

    int a = 1;
    int b = 1;
    int sum = 1;
    int i = 0;
    
    for(i = 1; i <= n-2; i++)
    {
        sum = a + b;
        a = b;
        b = sum;
       
    } 
    printf("The %dth fibbonacci number id : %d\n",i,sum);
    
    return 0;
}