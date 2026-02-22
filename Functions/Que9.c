/*
Enter n : 7
Enter r : 3
ncr factorial is : 35
*/
#include<stdio.h>

int main()
{
    int n = 0;
    printf("Enter n : ");
    scanf("%d",&n);
    int r = 0;
    printf("Enter r : ");
    scanf("%d",&r);

    int nfact = 1;
    int rfact = 1;
    int nrfact = 1;

    for(int i = 2; i <= n; i++)
    {
        nfact = nfact * i;
    }
    for(int i = 2; i <= r; i++)
    {
        rfact = rfact * i;
    }
    for(int i = 2; i <= n-r; i++)
    {
        nrfact = nrfact * i;
    }
    int ncr = nfact/(rfact * nrfact);
    printf("ncr factorial is : %d",ncr);

    return 0;
}