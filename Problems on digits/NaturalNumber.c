#include<stdio.h>

int main()
{
    int n = 0, i = 0;

    printf("Enter any number : ");
    scanf("%d",&n);

    i = 1;
    while(i <= n)
    {
        printf("%d ",i);
        i++;
    }



    return 0;

}