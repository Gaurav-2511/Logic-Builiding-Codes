//odd number Tringle
#include<stdio.h>

int main()
{
    int n = 0;

    printf("Enter number : ");
    scanf("%d",&n);
//                 3      7
    for(int i = 1; i <= 2*n-1; i = i+2)//9
    {
        printf("%d ",i);//1 3 5 7
    }
    return 0;
}