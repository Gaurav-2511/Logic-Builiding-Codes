#include<stdio.h>
int main()
{
    int n = 0;

    printf("Enter a Number : ");
    scanf("%d",&n);

    if(n % 4 == 0)
    {
        printf("Year is Leep year");
    }
    else
    {
        printf("Year is Not Leep year");
    }
    return 0;
}