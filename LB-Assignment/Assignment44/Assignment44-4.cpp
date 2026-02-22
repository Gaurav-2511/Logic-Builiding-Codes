//Write genaric program to accept N values from useer and return largrst values.

// #include<iostream>
#include<stdio.h>

template<class T>
T Max(T *arr, int iSize)
{
    T max = arr[0];
    int i = 0;

    for (i = 1; i < iSize; ++i)
    {
        if (arr[i] > max)
        {
            max = arr[i];
        }
    }
    
    return max;
}
int main()
{
    
    int arr[] = {10,20,30,40,50};
    float brr[] = {10.0, 3.7, 9.8, 8.7};

    int iRet = Max(arr,5);
    printf("%d\n",iRet);

    float fRet = Max(brr,4);
    printf("%f",fRet);

    return 0;
}