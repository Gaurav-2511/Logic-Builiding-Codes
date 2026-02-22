//Factorial
//input : 5
// output : 1! The factorial is : 1
//          2! The factorial is : 2
//          3! The factorial is : 6
//          4! The factorial is : 24
//          5! The factorial is : 120
#include<stdio.h>

int main()
{
    int n = 0;
    printf("Enter a number : ");
    scanf("%d",&n);
    
    int product = 1, i = 0;
    for(i = 1; i <= n; i++)
    {
        product = product * i;
        printf("%d! The factorial is : %d\n",i,product);
    }
    
    
    return 0;
}