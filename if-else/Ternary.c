#include<stdio.h>

int main()
{
    int n = 0;

    printf("Enter a number : ");
    scanf("%d",&n);

    // if(n % 2 == 0)
    // {
    //     printf("Even number");
    // }
    // else
    // {
    //     printf("Odd number");

    // }

    // Ternary Opereator
    // exp1  ? exp2 ___ :ex3___;

    n % 2 == 0 ? printf("Even number") : printf("Odd number");
    return 0;
}