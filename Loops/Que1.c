#include<stdio.h>

int main()
{
    int i = 0; 
    int n = 0;

    printf("Enter number : ");
    scanf("%d",&n);

    for(i = 1; i <= n; i++)
    {
        printf("Hello World\n");
    }
    printf("%d\n",i);
    printf("%d",n);
    return 0;
}