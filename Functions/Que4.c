/*
My name is Gaurav
My name is Amit
My name is Virendra
My name is Abhishek
My name is Rishi
*/
#include<stdio.h>
void rishi()
{
    printf("My name is Rishi\n");
    return;
}

void abhishek()
{
    printf("My name is Abhishek\n");
    rishi();
    return;
}
void virendra()
{
    printf("My name is Virendra\n");
    abhishek();
    return;
}
void amit()
{
    printf("My name is Amit\n");
    virendra();
    return;
}
void gaurav()
{
    printf("My name is Gaurav\n");
    amit();
    return;
}
int main()
{
    gaurav();  // Start the chain of function calls
    return 0;
}
