/*
without loop
using Recursion  (base case) -> if(n == 0) return;
Enter number : 5
Good morning
Good morning
Good morning
Good morning
Good morning
*/
#include<stdio.h>

void greeting(int n)
{
    if(n == 0)
    {
        return;
    }
    else
    {
        printf("Good morging\n");
        greeting(n-1);
    }
    return;
}
int main()
{
    int n = 0;

    printf("Enter number : ");
    scanf("%d",&n);

    greeting(n);
    return 0;
}