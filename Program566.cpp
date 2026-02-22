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
    bool BinarySearch(T Value);
    void BubbleSort();
    void SelectionSort();
    void InsertionSort();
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
        cout << Arr[i] << "\t";
    }
    cout << endl;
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

    while (iStart <= iEnd)
    {
        if (Arr[iStart] == Value || Arr[iEnd] == Value)
        {
            return true;
        }
        iStart++;
        iEnd--;
    }
    return false;
}

template <class T>
bool ArrayX<T>::BinarySearch(T Value)
{
    int iStart = 0, iEnd = iSize - 1, iMid;

    while (iStart <= iEnd)
    {
        iMid = iStart + ((iEnd - iStart) / 2);

        if (Arr[iMid] == Value)
        {
            return true;
        }
        else if (Value > Arr[iMid])
        {
            iStart = iMid + 1;
        }
        else
        {
            iEnd = iMid - 1;
        }
    }
    return false;
}

template <class T>
void ArrayX<T>::BubbleSort()
{
    T temp;
    for (int i = 0; i < iSize - 1; i++)
    {
        for (int j = 0; j < iSize - 1 - i; j++)
        {
            if (Arr[j] > Arr[j + 1])
            {
                temp = Arr[j];
                Arr[j] = Arr[j + 1];
                Arr[j + 1] = temp;
            }
        }
        cout << "\nArray after pass : " << i + 1 << "\n";
        Display();
    }
}

template <class T>
void ArrayX<T>::SelectionSort()
{
    int min_index;
    T temp;

    for (int i = 0; i < iSize - 1; i++)
    {
        min_index = i;

        for (int j = i + 1; j < iSize; j++)
        {
            if (Arr[j] < Arr[min_index])
            {
                min_index = j;
            }
        }

        if (min_index != i)
        {
            temp = Arr[i];
            Arr[i] = Arr[min_index];
            Arr[min_index] = temp;
        }
        cout << "\nArray after pass : " << i + 1 << "\n";
        Display();
    }
}

template <class T>
void ArrayX<T>::InsertionSort()
{
    int i = 0, j = 0;

    T selected;

    for(i = 1; i < iSize; i++)
    {
        for(j = i -1, selected = Arr[i]; (j >= 0) && (Arr[j] > selected); j--)
        {
            Arr[j + 1] = Arr[j];
        }
        Arr[j+1] = selected;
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

    aobj->InsertionSort();

    cout << "Data after sorting: \n";
    aobj->Display();

    delete aobj;
    return 0;
}