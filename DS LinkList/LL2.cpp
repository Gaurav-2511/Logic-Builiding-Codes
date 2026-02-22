#include <iostream>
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

void InsertFirst(Node* &head, int val)
{
    Node *newn = new Node(val);
    newn->next = head;
    head = newn;
}

void InsertLast(Node* &head, int val)
{
    Node *newn = new Node(val);

    Node *temp = head;

    while(temp->next != NULL)
    {
        temp = temp->next;
    }
    temp->next = newn;
}

void InsertAtPos(Node* &head, int val, int Pos)
{
    if(Pos == 0)
    {
        InsertFirst(head, val);
        return;
    }

    Node *newn = new Node(val);
    Node* temp = head;
    int iCnt = 0;

    while(iCnt != Pos-1)
    {
        temp = temp->next;
        iCnt++;
    }

    newn->next = temp->next;
    temp->next = newn;
}

void UpdateAtPos(Node* &head, int k, int val)
{
    Node *temp = head;
    int Cpos = 0;

    while(Cpos != k)
    {
        temp = temp->next;
        Cpos++;
    }
    temp->val = val;
}

void DeleteAtFirst(Node *&head)
{
    Node *temp = head;
    head = head->next;
    free(temp);
}

void DeleteAtPos(Node *&head, int Pos)
{
    if(Pos == 0)
    {
        DeleteAtFirst(head);
        return;
    }

    int Cpos = 0;
    Node *prev = 0;
    while(Cpos != Pos-1)
    {
        prev = prev->next;
        Cpos++;
    }
    Node* temp = prev->next;
    prev->next = prev->next->next;
    free(temp);


}
void DeleteAtLast(Node *&head)
{
    Node* Last = head;

    while(Last->next->next != NULL)
    {
        Last = Last->next;
    }

    Node* temp = Last->next;
    Last->next = NULL;
    free(temp);
}

void Display(Node *head)
{
    Node *temp = head;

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

    InsertFirst(Head,21);
    InsertFirst(Head,11);
    InsertLast(Head,51);

    Display(Head);

    InsertLast(Head, 101);
    InsertLast(Head, 121);
    InsertLast(Head, 151);

    Display(Head);

    InsertAtPos(Head,25,1);
    Display(Head);

    UpdateAtPos(Head, 2, 99);
    Display(Head);

    // DeleteAtFirst(Head);
    // Display(Head);

    // DeleteAtLast(Head);
    // Display(Head);

    DeleteAtPos(Head,1);
    Display(Head);

    return 0;
}