/*
Accept N number from user and accept onre another number as NO, return index of last occurrence of that NO.

input :   N :   6
          NO :  66
          Element : 85  66  3  66  93  88
output :  3

input :   N :   6
          NO :  93
          Element : 85  66  3  66  93  88
output :  4

input :   N :   6
          NO :  12
          Element : 85  11  3  15  11  111
output :  -1
*/

#include<stdio.h>
#include<stdlib.h>

int LastOcc(int Arr[], int iLength, int iNo)
{
    int i = 0;
    int LastIndex = -1;

    for(i = 0; i <iLength; i++)
    {
        if(Arr[i] == iNo)
        {
            LastIndex = i;
        }
    }
    return -1 ;
}
int main()

{
    int iSize = 0, iRet = 0, iCnt = 0, iValue = 0;
    int *p = NULL;

    printf("Enter number of element: \n");
    scanf("%d", &iSize);

    printf("Enter the number : \n");
    scanf("%d", &iValue);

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

    iRet = LastOcc(p, iSize, iValue);

    if(iRet == -1)
    {
        printf("There is no such number \n");
    }
    else
    {
        printf("Last occurrence of number is %d", iValue, iRet);
    }

    free(p);

    return 0;
}