/*
Accept N number from user and display all such numbers which contains 3 digits int it.

input :  N :  6
         Element : 8225  665  3  76  953  858

output : 17  17  3  13  17  21
*/
#include<stdio.h>
#include<stdlib.h>

int SumDigits(int number)
{
    int sum = 0;

    while (number != 0)
    {
        sum += number % 10;
        number /= 10;
    }
    return sum;
}


void DigitsSum(int Arr[], int iLength)
{
    int i = 0;
    for (i = 0; i < iLength; i++)
    {
        int sum = SumDigits(Arr[i]);
        printf("%d ", sum);
    }
    printf("\n");
}

int main()
{
    int iSize = 0, iCnt = 0;
    int *p = NULL;

    printf("Enter number of elements: ");
    scanf("%d", &iSize);

    p = (int *)malloc(iSize * sizeof(int));

    if (p == NULL)
    {
        printf("Unable to allocate the memory\n");
        return -1;
    }

    printf("Enter %d elements: \n", iSize);

    for (iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element %d: ", iCnt + 1);
        scanf("%d", &p[iCnt]);
    }

    printf("Sum of digits of each number: ");
    DigitsSum(p, iSize);

    free(p);

    return 0;
}
