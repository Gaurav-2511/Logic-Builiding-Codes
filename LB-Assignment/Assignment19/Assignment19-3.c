/*
Accept N number from user and display all such element which are even and divisible by 5.

Input :  N :  6
         Elements : 85  66  3  80  93  88

Output : 80
*/

#include<stdio.h>
#include<stdlib.h>

int Display(int Arr[], int iLength)
{
    int i = 0;
    printf("Element that are even and divisible by 5 are :\n");

    for(i = 0; i < iLength; i++)
    {
        if(Arr[i] % 2 == 0 && Arr[i] % 5 == 0)
        {
            printf("%d ",Arr[i]);
        }
    }
    printf("\n");
}
int main()
{
    int iSize = 0, iCnt = 0;
    int *p = NULL;

    printf("Enter number of element: \n");
    scanf("%d",&iSize);

    p = (int*)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory");
        return -1;
    }
    printf("Enter %d Elements:\n ", iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element%d: ",iCnt + 1);
        scanf("%d", &p[iCnt]);
    }
    Display(p,iSize);

    free(p);

    return 0;
}