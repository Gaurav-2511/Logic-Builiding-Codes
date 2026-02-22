/*
Accept N number from user and return frequency of 11 from it.
input :  N:  6
         Element : 85 66 3 15 93 88

output : 0

input :   N :  6
          Element : 85 11 3 15 11 111

output : 2
*/

#include<stdio.h>
#include<stdlib.h>

int Frequency(int Arr[], int iLength)
{
    int i = 0, iCount = 0;

    for(i = 0; i < iLength; i++)
    {
        if(Arr[i] == 11)
        {
            iCount++;
        }
    }
    return iCount;
}

int main()
{
    int iSize = 0, iRet = 0, i = 0;
    int *p = NULL;

    printf("Enter number of element : ");
    scanf("%d",&iSize);

    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory");
        return -1;
    }

    printf("Enter %d elements \n",iSize);

    for(i = 0; i < iSize; i++)
    {
        printf("Enter element %d : ",i + 1);
        scanf("%d",&p[i]);
    }
    iRet = Frequency(p, iSize);

    printf("%d",iRet);

    free(p);

    return 0;

}