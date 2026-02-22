//Alphabate square
// input : 4
// output:// A 
          // A B 
          // A B C 
          // A B C D
          
#include<stdio.h>

int main()
{
    int n = 0;
    printf("Enter number : ");
    scanf("%d",&n);

    for(int i = 1; i <= n; i++)
    {
        int a = 1;
        for(int j = 1; j <= i; j++)
        {
            int d = a + 64;
            char ch = (char)d;
            printf("%d ",j);
            printf("%c ",ch);
            a++;
       }
       printf("\n");
       
    }
    return 0;
}