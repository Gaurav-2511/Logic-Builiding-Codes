#include<stdio.h>

int main()
{
    int n = 0;

    printf("Enter number : ");
    scanf("%d",&n);

    int r = 0;
    while(n > 0)
    {
        r = r * 10;
        r = r + (n % 10);
        n = n / 10;
    }
    printf("The of reverce number is : %d\n",r);

    int sum = 0;
    int LD = 0;
    while(r != 0)
    {
        LD = r % 10;
        sum = sum + LD;
        r = r / 10;
    }
    printf("The sum of reverce number is : %d",sum);
    return 0;
}
