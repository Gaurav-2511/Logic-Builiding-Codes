//odd number Tringle
#include<stdio.h>

int main()
{
    int n = 0;

    printf("Enter number : ");
    scanf("%d",&n);

    
    for(int i = 1; i <= n; i++)
    {
        for(int j = 1; j <= 2*n-1; j=j+2)
        {
            printf("%d ",j);
        }
        printf("\n");
    }
    
     
    return 0;
}