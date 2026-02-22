/*
using function
Enter n : 7
Enter r : 3
ncr factorial is : 35
*/
#include<stdio.h>
int factorial(int x)
{
    int fact = 1;
    for(int i = 2; i <= x; i++)
    {
        fact = fact* i;
    }
    return fact;
}
int main()
{
    int n = 0;
    printf("Enter n : ");
    scanf("%d",&n);
    int r = 0;
    printf("Enter r : ");
    scanf("%d",&r);

    int nfact = factorial(n);
    int rfact = factorial(r);
    int nrfact = factorial(n-r);

    int ncr = nfact/(rfact * nrfact);
    printf("ncr factorial is : %d",ncr);

    return 0;
}