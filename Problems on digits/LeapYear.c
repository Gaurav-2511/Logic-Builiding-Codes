#include<stdio.h>

int main()
{
    int y = 0;

    printf("Enter any Year : ");
    scanf("%d",&y);

    if(y % 400 == 0 || y % 4 == 0 && y % 100 != 0)
    {
        printf("Year is Leap Year");
    }
    else
    {
        printf("Year is not Leap Year");
    }
    return 0;
}