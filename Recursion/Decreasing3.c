/*
without loop
using Recursion  (base case) -> if(n == 0) return;
Enter number : 5
5 4 3 2 1
*/
#include<stdio.h>

void Decreasing(int n)
{
    if(n == 0) return;
    printf("%d ",n);
    Decreasing(n-1);
    return;
}
int main()
{
    int n = 0;

    printf("Enter number : ");
    scanf("%d",&n);

    Decreasing(n);
    return 0;
}