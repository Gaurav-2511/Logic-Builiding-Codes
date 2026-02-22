/*
without loop
using Recursion  (base case) -> if(n == 0) return;
Enter number : 5
1
2
3
4
5
*/
#include<stdio.h>

void Increasing(int x ,int n)
{
    if(x > n)
    {
        return;
    }
    else
    {
        printf("%d\n",x);
    }
    
    Increasing(x+1, n);
    return;
}
int main()
{
    int n = 0;

    printf("Enter number : ");
    scanf("%d",&n);

    Increasing(1,n);
    return 0;
}