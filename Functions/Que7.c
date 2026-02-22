/*
Ente a number : 64
The aquare root is : 8
*/
#include<stdio.h>
#include<math.h>

int main()
{
    int a = 0;
    printf("Ente a number : ");
    scanf("%d",&a);

    int root = sqrt(a);
    printf("The aquare root is : %d",root);
    
    return 0;
}