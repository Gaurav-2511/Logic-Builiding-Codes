/*
Stack :: Stack()
void Stack :: Push()
int Stack :: Pop()
*/
#include<iostream>
using namespace std;

struct node
{
    int data;
    struct node *next;    
};

typedef struct node NODE;
typedef struct node* PNODE;

class Queue
{
    private:
        PNODE First;
        int iCount;

    public:
        Queue();
        void Display();
        int Count();
        void EnQueue(int No);
        int DeQueue();
};

Queue :: Queue()
{
    First = NULL;
    iCount = 0;
}

void Queue :: Display()
{
    cout<<"Element of stack are : \n";
    PNODE temp = First;

    while(temp != NULL)
    {
        cout<<temp->data<<"\t";
        temp = temp->next;
    }
    cout<<"\n";
}
int Queue :: Count()
{
    return iCount;
}
void Queue :: EnQueue(int No)
{
    PNODE newn = NULL;
    PNODE temp = NULL;

    newn = new NODE;

    newn->data = No;
    newn->next = NULL;

    if(First == NULL)
    {
        First = newn;
    }
    else
    {
        temp = First;

        while(temp ->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = newn;
    }
    iCount++;
}
int Queue :: DeQueue()
{
    int iValue = 0;
    PNODE temp = NULL;

    if(First == NULL)
    {
        cout<<"Unable to remove the element as Queue is empty\n";
        return -1;
    }
    else{
        temp = First;

        iValue = First->data;
        First = First->next;
        delete temp;

        iCount--;
    }
    return iValue;
}
int main()
{
    Queue obj;
    int iChoice = 0;

    while(1)
    {
    cout<<"__________Implent of Queue_____________\n";
    cout<<"please select yi[our choice : \n;";
    cout<<"1 : Insert new wlwmtn in Queue\n";
    cout<<"2 : Insert new wlwmtn in Queue\n";
    cout<<"3 : Insert new wlwmtn in Queue\n";
    cout<<"4 : Insert new wlwmtn in Queue\n";
    cout<<"5 : Insert new wlwmtn in Queue\n";
    }
    switch (iChoice)
    {

    }
    return 0;
}
