/*
Accept number from user and display below Pattern.

input : 5
output: 1 * 2 * 3 * 4 * 5 *
*/
#include<stdio.h>

void Pattern(int iNo)
{
    int i = 0;
    for(i = 1; i <= iNo; i++)
    printf("%d * ",i);
}
int main()
{
    int iValue = 0;

    printf("Enter number : ");
    scanf("%d",&iValue);

    Pattern(iValue);

    return 0;
}