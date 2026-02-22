/*
Enter 1st number : 5
Enter 2nd number : 2
The Addition is : 7
*/
#include<stdio.h>

int main()
{
    int a = 0;
    printf("Enter 1st number : ");
    scanf("%d",&a);

    int b = 0;
    printf("Enter 2nd number : ");
    scanf("%d",&b);

    int sum = a + b;
    printf("The Addition is : %d",sum);
    return 0;
}