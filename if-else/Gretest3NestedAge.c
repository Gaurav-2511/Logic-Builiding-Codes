#include<stdio.h>

int main()
{
    int a = 0, b = 0, c = 0;

    printf("Enter Ram Age : ");
    scanf("%d",&a);

    printf("Enter Shyam Age : ");
    scanf("%d",&b);

    printf("Enter Ajay Age : ");
    scanf("%d",&c);

    if(a > b)//    1.(10 > 20)   2.(10 > 30)   3.(30 > 20)
    {
        if(a > c)//    1.(10 > 30)   2.(10>20)
        {
            printf("Ram Age is greter %d",a);
        }
        else
        {
            printf("Ajay Age is greter %d",c);
        }
    }
    else
    {
        if(b > c)//   1.(20 > 30)   2.(30 > 20)
        {
            printf("Shyam age is greter %d",b);
        }
        else
        {
            printf("Ajay age is greter %d",c);
        }
    }
    return 0;
}