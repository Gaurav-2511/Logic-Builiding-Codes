/*
Accept N number from user and accept onre another number as NO, return index of first occurrence of that NO.

input :   N :   6
          NO :  66
          Element : 85  66  3  66  93  88
output :  1

input :   N :   6
          NO :  12
          Element : 85  11  3  15  11  111
output :  -1
*/

#include<stdio.h>
#include<stdlib.h>

int FirstOcc(int Arr[], int iLength, int iNo)
{
    int i = 0;

    for(i = 0; i < iLength; i++)
    {
        if(Arr[i] == iNo)
        {
            return 1;
        }
    }
    return -1;

}
int main()
{
    int iSize = 0, iRet = 0, iCnt = 0, iValue = 0;
    int *p = NULL;

    printf("Enter number of element : \n");
    scanf("%d",&iSize);

    printf("Enter the number : \n");
    scanf("%d",&iValue);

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

    iRet = FirstOcc(p, iSize, iValue);

    if(iRet != -1)
    {
        printf("%d\n",iRet);
    }
    else
    {
        printf("%d",iRet);
    }

    free(p);

    return 0;
}