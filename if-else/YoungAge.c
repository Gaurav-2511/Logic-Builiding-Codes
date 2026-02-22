#include<stdio.h>

int main()
{
    int a = 0, b = 0, c = 0;

    printf("Enter Ram age : ");
    scanf("%d",&a);

    printf("Enter Shyam age : ");
    scanf("%d",&b);

    printf("Enter Ajay age : ");
    scanf("%d",&c);
//    ((10 < 20) && (20 < 30) && (30 < 10))
    if(a < b)
    {
        printf("Ram is a youngest persone %d :",a);
    }

    else if(b < c)
    {
        printf("Shyam is a youngest persone %d :",b);
    }

    else if(c < a)
    {
        printf("Ajay is a youngest persone %d :",c);
    }
    
    return 0;
}