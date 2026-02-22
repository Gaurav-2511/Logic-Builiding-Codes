/*
Ente a number : 6
Ente a number : 3
The power is : 216

Ente a number : 6
Ente a number : 3
The power is : 216
*/
#include<stdio.h>
#include<math.h>

int main()
{
    int a = 0;
    printf("Ente a number : ");
    scanf("%d",&a);

    int b = 0;
    printf("Ente a number : ");
    scanf("%d",&b);

    int power = pow(a,b);
    printf("The power is : %d",power);
    
    return 0;
}