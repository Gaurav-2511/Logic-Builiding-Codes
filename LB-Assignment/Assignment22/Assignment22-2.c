/*
Accept N number from user and return the smallest number.

input :  N :  6
         Element : 85  66  3  66  93  88

output : 3
*/
#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

int Maximum(int Arr[], int iLength)
{
    int i = 0;
    int iMax = Arr[0];

    for(i = 0; i < iLength; i++)
    {
        if(Arr[i] < iMax)
        {
            iMax = Arr[i];
        }
    }
    return iMax;
}

int main()
{
    int iSize = 0, iRet= 0, iCnt = 0;
    int *p = NULL;

    printf("Enter number of element : ");
    scanf("%d", &iSize);

    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate the memory\n");
        return -1;
    }

    printf("Enter %d element: \n",iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element %d: ",iCnt + 1);
        scanf("%d",&p[iCnt]);
    }

    iRet = Maximum(p,iSize);

    printf("Largest Number is %d\n",iRet);

    free(p);

    return 0;
}