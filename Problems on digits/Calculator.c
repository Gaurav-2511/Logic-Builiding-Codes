#include<stdio.h>

int main()
{
    int a,b,ch;

    int add, sub, multi, div, rem;
    printf("Enter user choice : ");
    scanf("%d",&ch);

    printf("Enter Two choice : ");
    scanf("%d %d",&a,&b);

    if(ch == 1)
    {
        add = a+b;
        printf("Addition : %d",add);
    }
    else if(ch == 2)
    {
        sub = a-b;
        printf("Subtraction : %d",sub);
    }
    else if(ch == 3)
    {
        multi = a*b;
        printf("Multiplication : %d",multi);
    }
    else if(ch == 4)
    {
        div = a/b;
        printf("Division : %d",div);
    }
    else if(ch == 5)
    {
        rem = a % b;
        printf("Remainder : %d",rem);
    }
    else
    {
        printf("Invalide choice...");
    }
    return 0;
}