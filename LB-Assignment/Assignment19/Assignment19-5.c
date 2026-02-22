/*
Accept N number from user and display all such element which are multiles of 11.
Input :  N :  6
         Elements : 85  66  3  80  93  88

Output : 66  55  88
*/

#include<stdio.h>
#include<stdlib.h>

void Display(int Arr[], int iLength)
{
   printf("Elements that are multiples of 11 are:\n");
    int i = 0;
    
    for( i = 0; i < iLength; i++)
    {
        if(Arr[i] % 11 == 0)
        {
            printf("%d ", Arr[i]);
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