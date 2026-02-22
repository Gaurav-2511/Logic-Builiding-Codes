/*
Write a program which reverse each element of singly linked list.

Function Prototype:

void Reverse(PNODE Head);

Input Linked List :|11|->|82|->|71|->|14|->|6|->|89|

Output : |11|->|82|->|71|->|14|->|6|->|98|
*/
#include <stdio.h>
#include <stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

struct node
{
    int Data;
    struct node *Next;
};

typedef struct node NODE;
typedef struct node *PNODE;
typedef struct node **PPNODE;

void InsertFirst(PPNODE Head, int No)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->Next = NULL;
    newn->Data = No;

    if (*Head == NULL)
    {
        *Head = newn;
    }
    else
    {
        newn->Next = *Head;
        *Head = newn;
    }
}

void Reverse(PNODE Head)
{
    while (Head != NULL)
    {
        int reversed = 0, temp = Head->Data;
        
        while (temp != 0)
        {
            reversed = reversed * 10 + temp % 10;
            temp /= 10;
        }
        
        Head->Data = reversed;
        Head = Head->Next;
    }
}

void Display(PNODE Head)
{
    while (Head != NULL)
    {
        printf("|%d|->", Head->Data);
        Head = Head->Next;
    }
    printf("NULL\n");
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First, 89);
    InsertFirst(&First, 6);
    InsertFirst(&First, 14);
    InsertFirst(&First, 71);
    InsertFirst(&First, 82);
    InsertFirst(&First, 11);

    printf("Original Linked List: ");
    Display(First);

    Reverse(First);

    printf("Reversed Linked List: ");
    Display(First);

    return 0;
}
