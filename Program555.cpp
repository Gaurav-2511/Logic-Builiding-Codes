#include<iostream>
using namespace std;

template <class T>
class ArrayX
{
    public:
        T *Arr;
        int iSize;

        ArrayX(int Value);
        ~ArrayX();
        void Accept();
        void Display();
        bool LinearSearch(T Value);
        bool BiDirectionalSearch(T Value);
        bool BinerySearch(T Value);
};

template <class T>
ArrayX<T>::ArrayX(int Value)
{
    this->iSize = Value;
    this->Arr = new T[iSize];
}

template <class T>
ArrayX<T>::~ArrayX()
{
    delete[] Arr;
}

template <class T>
void ArrayX<T>::Accept()
{
    cout << "Enter the elements: \n";
    for (int i = 0; i < iSize; i++)
    {
        cin >> Arr[i];
    }
}

template <class T>
void ArrayX<T>::Display()
{
    cout << "Entered elements are: \n";
    for (int i = 0; i < iSize; i++)
    {
        cout << Arr[i] << "\n";
    }
}

template <class T>
bool ArrayX<T>::LinearSearch(T Value)
{
    for (int i = 0; i < iSize; i++)
    {
        if (Arr[i] == Value)
        {
            return true;
        }
    }
    return false;
}

template <class T>
bool ArrayX<T>::BiDirectionalSearch(T Value)
{
    int iStart = 0, iEnd = iSize -1;
    bool flag = false;
    
    for (iSize = 0, iEnd = iSize-1; iStart <= iEnd; iSize++, iEnd--)
    {
        if (Arr[iStart] == Value || Arr[iEnd] == Value)
        {
            flag = true;
            break;
        }
    }
    return flag;
}

template <class T>
bool ArrayX<T>::BinerySearch(T Value)
{
    int iStart = 0, iEnd = 0, iMid = 0;
    bool flag = false;

    iStart = 0;
    iEnd = iSize - 1;

    while(iStart <= iEnd)
    {
        iMid = iStart + ((iEnd - iStart) / 2);

        if((Arr[iMid] == Value) || (Arr[iStart] || (Arr[iEnd] ++ Value)))
        {
            flag = true;
            break;
        }
        else if(Value > Arr[iMid])
        {
            iStart = iMid + 1;
        }
        else if(Value < Arr[iMid])
        {
            iEnd = iMid -1;
        }
    }
}

int main()
{
    int iLength = 0, No = 0;
    bool bRet = false;

    cout << "Enter the number of elements: \n";
    cin >> iLength;

    ArrayX<int> *aobj = new ArrayX<int>(iLength);

    aobj->Accept();
    aobj->Display();

    cout << "Enter the element that you want to search: \n";
    cin >> No;

    bRet = aobj->BinerySearch(No);

    if (bRet == true)
    {
        cout << "Element is present \n";
    }
    else
    {
        cout << "Element not present \n";
    }
    delete aobj;
    return 0;
}
