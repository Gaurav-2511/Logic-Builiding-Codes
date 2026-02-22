/*
Print 1 to n(After recursive call)
using Recursion  (base case) -> if(n == 0) return;
Enter number : 5
5
4
3
2
1
1
2
3
4
5
*/
#include<stdio.h>

void Increasing(int n)
{
    if(n == 0)
    {
        return;
    }
    printf("%d\n",n);
    Increasing(n-1);
    printf("%d\n",n);
    
    return;
}
int main()
{
    int n = 0;

    printf("Enter number : ");
    scanf("%d",&n);

    Increasing(n);
    return 0;
}