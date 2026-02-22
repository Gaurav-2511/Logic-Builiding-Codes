/*
Accept number from user and display below pattern.

input : 5
output : 5 # 4 # 3 # 2 # 1 #
*/
#include<stdio.h>

void Pattern(int iNo)
{
    int i = 0;

    for(i = iNo; i > 0; i--)
    {
        printf("%d # ",i);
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