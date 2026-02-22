/*
Sum of Parameter : using recursion
Enter number : 10
55
*/
#include<stdio.h>

void sumPM(int n, int sum)
{
    if(n == 0)
    {
        printf("%d",sum);
        return;
    }
    sumPM(n-1, sum+n);
    return;
}
int main()
{
    int n = 0;

    printf("Enter number : ");
    scanf("%d",&n);

    sumPM(n, 0);

    return 0;
}