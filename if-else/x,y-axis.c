#include<stdio.h>

int main()
{
    int x = 0, y = 0;

    printf("Enter the x coordinates : ");
    scanf("%d",&x);

    printf("Enter the y coordinates : ");
    scanf("%d",&y);


    if((x == 0) && (y == 0))
    {
        printf("The point is origin");
    }
    else if(x == 0)
    {
        printf("Lies on y-axis");
    }
    else if(y == 0)
    {
        printf("Lies in y-axis");
    }
    else
    {
        printf("The point dose not lie on x or y axis");
    }
    return 0;
}