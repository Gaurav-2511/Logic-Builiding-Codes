/*
whithaout using extra variable
Enter a : 3
Enter b : 5
The value of a : 5
The value of b : 3
*/
#include<stdio.h>

int main()
{
    int a = 0;
    printf("Enter a : ");
    scanf("%d",&a);

    int b = 0;
    printf("Enter b : ");
    scanf("%d",&b);

    int temp = 0;

    a = a + b;
    b = a - b;
    a = a - b;

    printf("The value of a : %d \n",a);
    printf("The value of b : %d \n",b);
    
    return 0;
}