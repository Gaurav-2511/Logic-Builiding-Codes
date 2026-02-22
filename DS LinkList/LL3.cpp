#include<iostream>
using namespace std;

class Node
{
public:
    int val;
    Node *next;

    Node(int data)
    {
        val = data;
        next = NULL;
    }
};

typedef class Node NODE;
typedef class Node* PNODE;
typedef class Node* PPNODE;

void InsertFirst(PNODE &head, int Val)
{
    PNODE newn = new NODE(Val);

    newn->next = head;
    head = newn;
}

void InsertLast(PNODE &head, int val)
{
    PNODE newn = new Node(val);
    PNODE temp = head;

    while(temp->next != NULL)
    {
        temp = temp->next;
    }
    temp->next = newn;
}

void Display(PNODE head)
{
    PNODE temp = head;

    while(temp != NULL)
    {
        cout<<temp->val<<"->";
        temp = temp->next;
    }
    cout<<"NULL"<<endl;
}
int main()
{
    PNODE Head = NULL;

    InsertFirst(Head,2);
    Display(Head);
    InsertFirst(Head,1);
    Display(Head);

    InsertLast(Head,3);
    Display(Head);

    return 0;
}