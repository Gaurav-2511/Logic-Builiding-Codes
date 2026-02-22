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
       
       }
       float Average()
       {
        int i = 0, iSum = 0;
        float fAns = 0.0f;

        for(i + 0; i < iSize; i++)
        {
             iSum = iSum + Arr[i];
        }
    return (float)iSum / (float)iSize;
    }

    void calculateDigits()
    {
        int i = 0;
        int iNo = 0, iCount = 0;

        for(i = 0; i < iSize; i++)
        {
            iNo = Arr[i];
            while(iNo != 0)
            {
                iNo = iNo / 10;
            }
            cout<<Arr[i]<<" contains "<<iCount<<"Digits int it"<<endl;
            iCount = 0;
        }
    }
};

int main()
{
    int iLength = 0;
    float fRet = 0;

    cout<<"Enter the number of elemnts that you want to store : "<<endl;
    cin>>iLength;

    ArrayX *aobj = new ArrayX(iLength);

    aobj->Accept();
    aobj->Display();

    aobj->calculateDigits();

    delete aobj;
    
    return 0;
}
