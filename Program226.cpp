#include<iostream>
using namespace std;

class ArrayX
{
    private:
       int *Arr;
       int iSize;

    public:
       ArrayX(int No)
       {
        cout<<"Inside Counstructor"<<endl;
            iSize = No;
            Arr = new int[iSize];
       }

       ~ArrayX()
       {
        cout<<"Inside Destructor"<<endl;
            delete []Arr;
       }

       void Accept()
       {
        int i = 0, iSum = 0;

        cout<<"Enter the elements : "<<endl;
        for(i = 0; i < iSize; i++)
        {
            iSum = iSum + Arr[i];
            cin>>Arr[i];
        }

       }

       void Display()
       {
        int i = 0;

        cout<<"Elements are : "<<endl;
        for(i = 0; i < iSize; i++)
        {
            cout<<Arr[i]<<endl;
        }
        return iSum / iSize;
       }
};

int main()
{
    int iLength = 0;

    cout<<"Enter the number of elemnts that you want to store : "<<endl;
    cin>>iLength;

    ArrayX aobj(iLength);

    aobj.Accept();
    aobj.Display();
    
    return 0;
}
