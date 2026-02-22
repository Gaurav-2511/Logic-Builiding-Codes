/*
Sum of Parameter : using (sum return type)
Enter number : 10
55
*/
#include<stdio.h>

int Sum(int n)
{
    if((n == 1) || (n == 0))
    {
        return 1;
    }
    int RecAns = n + Sum(n-1);
    return RecAns;
}
int main()
{
    int n = 0;
    int iRet = 0;

    printf("Enter number : ");
    scanf("%d",&n);

    iRet = Sum(n);

    printf("%d",iRet);
    return 0;
}