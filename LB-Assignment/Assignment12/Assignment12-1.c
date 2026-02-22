/*
Accept number from user and display below pattern.

Input : 5
Output : A B C D E

*/
#include<stdio.h>

void Pattern(int iNo)
{
    char ch = 'A';
    int i = 0;

    for(i = 1; i <= iNo; i++)
    {
        printf("%c ",ch);
        ch++;
    }
}
int main()
{
    int iValue = 0;

    printf("Enter Number : ");
    scanf("%d",&iValue);

    Pattern(iValue);

    return 0;
}