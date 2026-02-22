/*
Sum of Parameter : using for loop
Enter number : 10
55
*/
#include<stdio.h>

void sumPM(int n)
{
    int sum = 0;
    int i = 0;
    for(i = 1; i <= n; i++)
    {
        sum = sum + i;
    }
    printf("%d ",sum);
    return;
}
int main()
{
    int n = 0;

    printf("Enter number : ");
    scanf("%d",&n);

    sumPM(n);

    return 0;
}