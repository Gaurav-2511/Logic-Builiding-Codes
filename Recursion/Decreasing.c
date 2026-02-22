/*
with loop
Enter number : 5
Good morning
Good morning
Good morning
Good morning
Good morning
*/
#include<stdio.h>

void greeting(int n)
{
    for(int i = 1; i <= n; i++)
    {
        printf("Good morning\n");
    }
    return;
}
int main()
{
    int n = 0;

    printf("Enter number : ");
    scanf("%d",&n);

    greeting(n);
    return 0;
}