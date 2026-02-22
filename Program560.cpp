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
    void BubbleSort();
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
    int iStart = 0, iEnd = iSize - 1;
    bool flag = false;
    
    while (iStart <= iEnd)
    {
        if (Arr[iStart] == Value || Arr[iEnd] == Value)
        {
            flag = true;
            break;
        }
        iStart++;
        iEnd--;
    }
    return flag;
}

template <class T>
bool ArrayX<T>::BinerySearch(T Value)
{
    int iStart = 0, iEnd = iSize - 1, iMid;
    bool flag = false;

    while (iStart <= iEnd)
    {
        iMid = iStart + ((iEnd - iStart) / 2);

        if (Arr[iMid] == Value)
        {
            flag = true;
            break;
        }
        else if (Value > Arr[iMid])
        {
            iStart = iMid + 1;
        }
        else // Value < Arr[iMid]
        {
            iEnd = iMid - 1;
        }
    }
    return flag;
}

template <class T>
void ArrayX<T>::BubbleSort()

{
    T temp;
    int i = 0,j = 0;
    //     1          2          3
    for (i = 0; i < iSize -1 -i; i++)  //Outer
    {//         1            2         3
        for (j = 0; j < iSize - 1; j++)  //Inner
        {
            if (Arr[j] > Arr[j + 1])
            {
                temp = Arr[j];
                Arr[j] = Arr[j + 1];
                Arr[j + 1] = temp;
            }
        }
        cout<<"\nArray after pass : "<<i+1<<"\n";
        Display();
    }
}

int main()
{
    int iLength = 0;

    cout << "Enter the number of elements: \n";
    cin >> iLength;

    ArrayX<int> *aobj = new ArrayX<int>(iLength);

    aobj->Accept();

    cout << "Data before sorting: \n";
    aobj->Display();

    aobj->BubbleSort();

    cout << "Data after sorting: \n";
    aobj->Display();

    delete aobj;
    return 0;
}
