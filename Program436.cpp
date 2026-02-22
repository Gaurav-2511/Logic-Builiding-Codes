#include<iostream>
using namespace std;

template <class T>
float Maximum(T Arr[], int iSize)
{
    T Max = 0.0f;

    for (int i = 1; i < iSize; i++)
    {
        if (Arr[i] > Max)
        {
            Max = Arr[i];
        }
    }

    return Max;
}

int main()
{
    int iLength = 0;
    float *ptr = NULL;
    int i = 0;
    float fRet = 0.0f;

    cout<<"Enter number of element : \n";
    cin>>iLength;

    ptr = new float [iLength];

    cout<<"Enter the element : \n";
    for(i = 0; i < iLength; i++)
    {
        cin>>ptr[i];
    }

    fRet = Maximum(ptr, iLength);

    cout<<"Addition is : "<<fRet<<"\n";
    delete []ptr;
    return 0;
}