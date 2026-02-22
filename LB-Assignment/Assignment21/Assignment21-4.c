/*
Accept N number from user and accept Range, Display all element from tht renge.
input :   N :   6
          Start :  60
          End :    90
          Element : 85  66  3  76  93  88
output :  66  76  88

input :   N :   6
          Start :  30
          End   :  50
          Element : 85  66  3  76  93  88
output :  
*/

#include<stdio.h>
#include<stdlib.h>

void Range(int Arr[], int iLength, int iStart, int iEnd) 
{
    printf("Elements in the range %d to %d are: ", iStart, iEnd);

    int i = 0;
    int found = 0;
    for ( i = 0; i < iLength; i++) {
        if (Arr[i] >= iStart && Arr[i] <= iEnd)
        {
            printf("%d ", Arr[i]);
            found = 1;
        }
    }
    if (!found) 
    {
        printf("No elements found in the given range.");
    }
    printf("\n");
}
int main()

{
    int iSize = 0, iCnt = 0, iStart = 0, iEnd = 0;
    int *p = NULL;

    printf("Enter number of element: ");
    scanf("%d", &iSize);

    printf("Enter the start number : ");
    scanf("%d", &iStart);

    printf("Enter the end number : ");
    scanf("%d", &iEnd);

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

    Range(p, iSize, iStart, iEnd);

    free(p);

    return 0;
}