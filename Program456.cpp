#include<iostream>
using namespace std;

template <class T>
struct node
{
    T data;
    struct node<T> *next;
    struct node<T> *prev;
};

template <class T>
class DoublyCL
{
private:
    struct node<T> *First;
    struct node<T> *Last;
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
    struct node<T> *temp = First;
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
    struct node<T> *newn = new node<T>;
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
    struct node<T> *newn = new node<T>;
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
        struct node<T> *newn = new node<T>;
        newn->data = No;
        newn->next = nullptr;
        newn->prev = nullptr;

        struct node<T> *temp = First;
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

    struct node<T> *temp = First;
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

int main()
{
    DoublyCL<int> obj; // Creating instance directly, not using new
    int iRet = 0;

    obj.InsertFirst(51);
    obj.InsertFirst(21);
    obj.InsertFirst(11);

    obj.InsertLast(101);
    obj.InsertLast(111);
    obj.InsertLast(151);

    obj.Display();
    iRet = obj.Count();
    cout << "Number of elements are : " << iRet << "\n";

    obj.DeleteFirst();

    obj.Display();
    iRet = obj.Count();
    cout << "Number of elements are : " << iRet << "\n";

    obj.InsertAtPos(105, 5);

    obj.Display();
    iRet = obj.Count();
    cout << "Number of elements are : " << iRet << "\n";

    return 0;
}
