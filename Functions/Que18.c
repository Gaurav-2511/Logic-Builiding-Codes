/*
pass by value and pass by reference
No change value
Enter a : 3
Enter b : 5
The value of a : 3
The value of b : 5
*/
#include<stdio.h>
void swap(int a, int b)
{
    int temp = 0;
    temp = a;
    a = b;
    b = temp;
    return;
}
int main()
{
    int a = 0;
    printf("Enter a : ");
    scanf("%d",&a);

    int b = 0;
    printf("Enter b : ");
    scanf("%d",&b);

    swap(a, b);
    printf("The value of a : %d \n",a);
    printf("The value of b : %d \n",b);
    
    return 0;
}