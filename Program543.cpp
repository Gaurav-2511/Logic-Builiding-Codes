#include<iostream>
using namespace std;

int main()
{
    int *ptr = NULL;
    int iLength = 0, i = 0;

    cout<<"Enter the number of element : \n";
    cin>>iLength;

    ptr = new int[iLength];

    cout<<"Enter the element : \n";
    for(i = 0; i < iLength; i++)
    {
        cin>>ptr[i];
    }

    cout<<"Entered element are : \n";
    for(i = 0; i < iLength; i++)
    {
        cout<<ptr[i]<<"\n";
    }
    delete []ptr;
    return 0;
}