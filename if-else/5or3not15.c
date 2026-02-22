#include<stdio.h>

int main()
{
    int n = 0;
    printf("Enter a number : ");
    scanf("%d",&n);

    // if((n % 5 == 0) || (n % 3 == 0))
    // {
    //     if(n % 15 != 0)
    //     {
    //         printf("the number is divisible by 5 and 3 but not 15");
    //     }
    //     else
    //     {
    //         printf("Number is divisible by 15");
    //     }
    // }
    // else
    // {
    //     printf("Number is not divisible by 5 or 3");
    // }

    if((n % 5 == 0 || n % 3 == 0) && n % 15 != 0)
    {
        printf("the number is divisible by 5 and 3 but not 15");
    }
    else
    {
        printf("Number is not divisible by 5 or 3");
    }
    return 0;
}