#include<stdio.h>

int main()
{
    int CP = 0;
    printf("Enter Cost Price: " );
    scanf("%d",&CP);

    int SP = 0;
    printf("Enter Selling Price: " );
    scanf("%d",&SP);

    if(SP > CP)
    {
        printf("Profit");
    }
    if(CP > SP)
    {
        printf("Loss");
    }
    if(SP == CP)
    {
        printf("No profit, no Loss");
    }
    return 0;
}