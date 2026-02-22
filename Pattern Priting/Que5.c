// print 1234
       //1234
       //1234
#include<stdio.h>

int main()
{
    int n = 0;
    printf("Enter number : ");
    scanf("%d",&n);

    int i = 0;
    for(i = 1; i <= n; i++)// outer loop -> number of line/columns
    {
        for(int j = 1; j <= n; j++)
        {
            printf("%d ",j);
        }
        printf("\n");
    }

    return 0;
}