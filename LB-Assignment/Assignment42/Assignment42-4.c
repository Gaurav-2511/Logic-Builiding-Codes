/*
Write a program which return second maximum element
from singly linear linked list.

Function Prototype :

int SecMaximum(PNODE Head);

Input Linked list : |110|->|230|->|320|->|240|

Output : 240
*/

#include <stdio.h>
#include <stdlib.h>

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
    PNODE newn = (PNODE)malloc(sizeof(NODE));
    if (newn == NULL)
    {
        printf("Memory allocation failed!\n");
        return;
    }

    newn->Data = No;
    newn->Next = NULL;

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

int SecMaximum(PNODE Head)
{
    if (Head == NULL || Head->Next == NULL)
    {
        printf("List is empty or has only one element.\n");
        return -1;
    }

    int firstMax = Head->Data;
    int secondMax = Head->Data;

    PNODE current = Head->Next;
    while (current != NULL)
    {
        if (current->Data > firstMax)
        {
            secondMax = firstMax;
            firstMax = current->Data;
        }
        else if (current->Data > secondMax && current->Data < firstMax)
        {
            secondMax = current->Data;
        }
        current = current->Next;
    }

    return secondMax;
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First, 240);
    InsertFirst(&First, 320);
    InsertFirst(&First, 230);
    InsertFirst(&First, 110);

    int secondMax = SecMaximum(First);

    if (secondMax != -1)
    {
        printf("Second maximum element in the linked list: %d\n", secondMax);
    }

    return 0;
}
