#include<stdio.h>

int main()
{
    int age = 0;

    printf("Enter age : ");
    scanf("%d",&age);

    if(age >= 18)
    {
        printf("Eligible for Voting");
    }
    else
    {
        printf("Not Eligible for voting");
    }
    return 0;
}