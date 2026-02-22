#include<stdio.h>

int main()
{
    int n = 0;

    printf("Enter percentage : ");
    scanf("%d",&n);

    if(n > 80)
    {
        printf("A gread");
    }
    else if(n > 60)
    {
        printf("B gread");
    }
    else if(n > 40)
    {
        printf("C gread");
    }
    else
    {
        printf("D gread");
    }

}