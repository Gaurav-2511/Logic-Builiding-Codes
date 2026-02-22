#include <iostream>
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
    bool BinarySearch(T Value); // Corrected the typo here
    void BubbleSort();
    void BubbleSortEfficient();
};

template <class T>
ArrayX<T>::ArrayX(int Value)
{
    if (Value <= 0)
    {
        throw invalid_argument("Size must be positive");
    }
    this->iSize = Value;
    this->Arr = new T[iSize];
}

template <class T>
ArrayX<T>::~ArrayX()
{
    delete[] Arr;
    Arr = nullptr;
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
void ArrayX<T>::BubbleSortEfficient()
{
    T temp;
    bool flag = false;

    for (int i = 0; i < iSize - 1; i++)
    {
        flag = false;
        for (int j = 0; j < iSize - 1 - i; j++)
        {
            if (Arr[j] > Arr[j + 1])
            {
                temp = Arr[j];
                Arr[j] = Arr[j + 1];
                Arr[j + 1] = temp;
                flag = true;
            }
        }
        if (flag == false)
        {
            break;
        }
        cout << "\nArray after pass : " << i + 1 << "\n";
        Display();
    }
}

int main()
{
    int iLength = 0;

    cout << "Enter the number of elements: \n";
    cin >> iLength;

    if (iLength <= 0)
    {
        cout << "Invalid number of elements. Must be positive." << endl;
        return 1;
    }

    ArrayX<int> *aobj = new ArrayX<int>(iLength);

    aobj->Accept();

    cout << "Data before sorting: \n";
    aobj->Display();

    aobj->BubbleSortEfficient();

    cout << "Data after sorting: \n";
    aobj->Display();

    delete aobj;
    return 0;
}
