//Two number are entered through the keybord.
//  Write a progrm to find the value of one number 
//  raised to the power of another.
//input : 8
// output : 21
#include<stdio.h>

int main()
{
    int a = 0, b = 0;
    printf("Enter base : ");
    scanf("%d",&a);
    

    printf("Enter power : ");
    scanf("%d",&b);

    int power = 1;
    int i = 0;
    for(i = 1; i <= b; i++)
    {
        power = power * a;
        printf("%d raised to the power %d is %dth  : %d\n",a,b,i,power);
    }
    
    
    return 0;
}