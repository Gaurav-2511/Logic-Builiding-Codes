#include<iostream>
using namespace std;

struct node
{
    int data;
    struct node *next;    
};

typedef struct node NODE;
typedef struct node* PNODE;

class Stack
{
    private:
        PNODE Frist;
        int iCount;

    public:
        Stack();
        void Display();
        int Count();
        void Push(int No);
        int Pop();
};

Stack :: Stack()
{}

void Stack :: Display()
{}
int Stack :: Count()
{
    return iCount;
}
void Stack :: Push(int No)
{}
int Stack :: Pop()
{}
int main()
{
    return 0;
}
