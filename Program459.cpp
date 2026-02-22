#include<iostream>
using namespace std;

/////////////////////////////////////////
// Code of Singly Liner
//////////////////////////////////////
template <class T>
struct nodeDE
{
    T data;
    struct nodeDE<T> *next;
    struct nodeDE<T> *prev;
};

template <class T>
class DoublyCL
{
private:
    struct nodeDE<T> *First;
    struct nodeDE<T> *Last;
    int iCount;

public:
    DoublyCL();
    void Display();
    int Count();
    void InsertFirst(T No);
    void InsertLast(T No);
    void InsertAtPos(T No, int iPos);
    void DeleteFirst();
    void DeleteLast();
    void DeleteAtPos(int iPos);
};

template <class T>
DoublyCL<T>::DoublyCL()
{
    First = nullptr;
    Last = nullptr;
    iCount = 0;
}

template <class T>
void DoublyCL<T>::Display()
{
    if (First == nullptr && Last == nullptr)
    {
        cout << "Linked List is empty\n";
        return;
    }

    cout << "<=> ";
    struct nodeDE<T> *temp = First;
    do
    {
        cout << temp->data << " <=> ";
        temp = temp->next;
    } while (temp != First);
    cout << "\n";
}

template <class T>
int DoublyCL<T>::Count()
{
    return iCount;
}

template <class T>
void DoublyCL<T>::InsertFirst(T No)
{
    struct nodeDE<T> *newn = new nodeDE<T>;
    newn->data = No;
    newn->next = nullptr;
    newn->prev = nullptr;

    if (First == nullptr && Last == nullptr)
    {
        First = newn;
        Last = newn;
        Last->next = First;
        First->prev = Last;
    }
    else
    {
        newn->next = First;
        First->prev = newn;
        First = newn;
        Last->next = First;
        First->prev = Last;
    }
    iCount++;
}

template <class T>
void DoublyCL<T>::InsertLast(T No)
{
    struct nodeDE<T> *newn = new nodeDE<T>;
    newn->data = No;
    newn->next = nullptr;
    newn->prev = nullptr;

    if (First == nullptr && Last == nullptr)
    {
        First = newn;
        Last = newn;
        Last->next = First;
        First->prev = Last;
    }
    else
    {
        Last->next = newn;
        newn->prev = Last;
        Last = newn;
        Last->next = First;
        First->prev = Last;
    }
    iCount++;
}

template <class T>
void DoublyCL<T>::InsertAtPos(T No, int iPos)
{
    if (iPos < 1 || iPos > iCount + 1)
    {
        cout << "Invalid Position\n";
        return;
    }

    if (iPos == 1)
    {
        InsertFirst(No);
    }
    else if (iPos == iCount + 1)
    {
        InsertLast(No);
    }
    else
    {
        struct nodeDE<T> *newn = new nodeDE<T>;
        newn->data = No;
        newn->next = nullptr;
        newn->prev = nullptr;

        struct nodeDE<T> *temp = First;
        for (int i = 1; i < iPos - 1; i++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        temp->next->prev = newn;

        temp->next = newn;
        newn->prev = temp;

        iCount++;
    }
}

template <class T>
void DoublyCL<T>::DeleteFirst()
{
    if (First == nullptr && Last == nullptr)
    {
        return;
    }
    else if (First == Last)
    {
        delete First;
        First = nullptr;
        Last = nullptr;
    }
    else
    {
        First = First->next;
        delete Last->next;
        First->prev = Last;
        Last->next = First;
    }

    iCount--;
}

template <class T>
void DoublyCL<T>::DeleteLast()
{
    if (First == nullptr && Last == nullptr)
    {
        return;
    }
    else if (First == Last)
    {
        delete First;
        First = nullptr;
        Last = nullptr;
    }
    else
    {
        Last = Last->prev;
        delete First->prev;
        Last->next = First;
        First->prev = Last;
    }
    iCount--;
}

template <class T>
void DoublyCL<T>::DeleteAtPos(int iPos)
{
    if (iPos < 1 || iPos > iCount)
    {
        cout << "Invalid Position\n";
        return;
    }

    struct nodeDE<T> *temp = First;
    if (iPos == 1)
    {
        DeleteFirst();
    }
    else if (iPos == iCount)
    {
        DeleteLast();
    }
    else
    {
        for (int i = 1; i < iPos; i++)
        {
            temp = temp->next;
        }

        temp->prev->next = temp->next;
        temp->next->prev = temp->prev;

        delete temp;
        iCount--;
    }
}

////////////////////////////////////////////////////
//  Code of Singly Liner
//////////////////////////////////////////////////
int main()
{
    return 0;
}
