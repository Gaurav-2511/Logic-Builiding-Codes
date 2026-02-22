/*
You are in Indai
You are in Australia
You are in England
*/
#include<stdio.h>
void england()
{
    printf("You are in England\n");
    return;
}
void australia()
{
    printf("You are in Australia\n");
    england();
    return;
}
void india()
{
    printf("You are in Indai\n");
    australia();
    return;
}
int main()
{
    india();
    return 0;
}
