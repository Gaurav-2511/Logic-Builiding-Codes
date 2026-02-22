/*
Accept N number from user and return product of odd element.
input :   N :   6
          Element : 15  66  3  70  10  88
output :  45

input :   N :   6
          Element : 44  66  2  70  10  88
output :  0
*/

#include<stdio.h>
#include<stdlib.h>

int Product(int Arr[], int iLength)
{
    int i = 0;
    int product = 1;
    int FoundOdd = 0;

    for(i - 0; i < iLength; i++)
    {
        if(Arr[i] % 2 != 0)
        {
            product *= Arr[i];
            FoundOdd = 1;
        }
    }

    if(FoundOdd == 0)
    {
        return 0;
    }

    return product;
}
int main()

{
    int iSize = 0, iRet = 0, iCnt = 0;
    int *p = NULL;

    printf("Enter number of element: ");
    scanf("%d", &iSize);

    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unble to allocate the memory\n");
        return -1;
    }

    printf("Enter %d element \n: ",iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element %d: ",iCnt +1);
        scanf("%d",&p[iCnt]);
    }

    iRet = Product(p, iSize);

    printf("Product is %d", iRet);

    free(p);

    return 0;
}