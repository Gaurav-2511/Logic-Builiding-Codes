//Alphabate square
#include<stdio.h>

int main()
{
    int n = 0;
    printf("Enter number : ");
    scanf("%d",&n);
    
    for(int i = 1; i <= n; i++)
    {
        int a = 1;
        for(int j = 1; j <= n; j++)
        
        {
            printf("%d ",a+64);
            a++;
        }
        printf("\n");
    }
    
     
    return 0;
}