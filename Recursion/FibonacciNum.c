/*
Enter number : 9
34
*/
#include<stdio.h>

int Fibo(int n)
{
    if((n==1) || (n==2))
        return 1;

        int Ans1 = Fibo(n-1);
        int Ans2 = Fibo(n-2);

        int Ans = Ans1 + Ans2;
        return Ans;
}
int main()
{
    int n = 0;
    //int iRet = 0;

    printf("Enter number : ");
    scanf("%d",&n);

    //iRet = Fibo(n);

    //printf("%d",iRet);
    printf("%d",Fibo(n));
    return 0;
}