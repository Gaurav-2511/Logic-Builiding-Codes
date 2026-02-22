/*
1.InsertFirst
11->21->51->NULL
2.InsertLast
11->21->51->151->111->101->NULL
*/
#include<iostream>
using namespace std;

class Node{
    public:
        int val;
        Node *next;

        Node(int data)
        {
            val = data;
            next = NULL;
        }
};

void InsertFirst(Node * &Head, int val)
{
    Node* newn = new Node(val);

    newn->next = Head;
    Head = newn;
}

void InsertLast(Node * &Head, int val)
{
    Node* newn = new Node(val);

    Node *temp = Head;

    while(temp->next != NULL)
    {
        temp = temp->next;
    }
    temp->next = newn;
}

void InsertAtPos(Node * &Head, int val, int pos)
{
    if(pos == 0)
    {
        InsertFirst(Head,val);
        return;
    }

    Node* newn = new Node(val);

    Node *temp = Head;
    int Cpos = 0;
    while(Cpos !- pos-1)
    {
        temp = temp->next;
        Cpos++;
    }
    newn->next = temp->next;
    temp->next = newn;
}
void Display(Node *Head)
{
    Node *temp = Head;

    while(temp != NULL)
    {
        cout<<temp->val<<"->";
        temp = temp->next;
    }
    cout<<"NULL"<<endl;
}
int main()
{
    Node *Head = NULL;

    InsertFirst(Head,51);
    InsertFirst(Head,21);
    InsertFirst(Head,11);
    Display(Head);

    InsertLast(Head,151);
    InsertLast(Head,111);
    InsertLast(Head,101);
    Display(Head);

    InsertAtPos(Head,105,2);
    Display(Head);

    return 0;
}