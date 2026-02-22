/*
pass by value and pass by reference
change value by pointer(*) and address(&) operator
Enter a : 2
Enter b : 9
The value of a : 9
The value of b : 2
*/
#include<stdio.h>
void swap(int *x, int *y)
{
    int temp = 0;
    temp = *x;
    *x = *y;
    *y = temp;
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

    swap(&a, &b);
    printf("The value of a : %d \n",a);
    printf("The value of b : %d \n",b);
    
    return 0;
}