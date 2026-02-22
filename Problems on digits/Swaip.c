#include<stdio.h>

int main()
{
    int  a, b, temp;
    printf("Enter two numbers : ");
    scanf("%d%d",&a,&b);
                  // 10 = a 
    // temp = a;
    // a = b;
    // b = temp;
                // a = 10 b = 20
    // a = a + b;    // a = 10 + 20 = 30
    // b = a - b;    // b = 30 - 20 = 10
    // a = a - b;    // a = 30 - 10 = 20
                // a = 250    b = 350
    a = a * b;     // a = 250 * 350 = 87500
    b = a / b;     // b = 87500 / 350 = 250
    a = a / b;     // a = 87500 / 250 = 350

    printf("%d %d",a,b);

    return 0;
}