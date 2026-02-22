//Factorial
//input : 5
// 5 * 4 * 3 * 2 * 1
// output : 120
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
    }
    
    printf("The factorial is : %d",product);
    return 0;
}