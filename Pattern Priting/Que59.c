/*
Enter number : 4
1 1 1 1
1 2 2 2
1 2 3 3
1 2 3 4
*/
#include<stdio.h>

int main()
{
    int n = 0;

    printf("Enter number : ");
    scanf("%d",&n);
    
    int min = 0;
    for(int i = 1; i <= n; i++)
    {
        for(int j = 1; j <= n; j++)
        {
            if(i < j)
            {
                min = i;
            }
            else
            {
                min = j;
            }
            printf("%d ",min);
        }
        printf("\n");
    }

    return 0;
}

