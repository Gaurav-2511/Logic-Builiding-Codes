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
    Display(Head);

    InsertFirst(Head,11);
    Display(Head);

    return 0;
}