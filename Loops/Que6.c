// get user intput number print table

#include<stdio.h>

int main()
{
    int i = 0;
    int n = 0;

    printf("Enter table number : ");
    scanf("%d",&n);

    for(i = 1; i <= 10; i++)
    {
        printf("%d\n",i * n);
    }
    
    return 0;
}