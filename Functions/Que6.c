/*
Enter 1st number : 5
Enter 2nd number : 6
The Addition is : 11
*/
#include<stdio.h>

int Addition(int iNo1, int iNo2)
{
    return iNo1+iNo2;
}

int main()
{
    int a = 0;
    printf("Enter 1st number : ");
    scanf("%d",&a);

    int b = 0;
    printf("Enter 2nd number : ");
    scanf("%d",&b);

    int sum = Addition(a, b);
    printf("The Addition is : %d",sum);
    return 0;
}