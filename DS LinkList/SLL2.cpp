/*
InsertFirst
51->NULL
21->51->NULL
11->21->51->NULL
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
    Display(Head);

    InsertFirst(Head,21);
    Display(Head);

    InsertFirst(Head,11);
    Display(Head);

    

    return 0;
}