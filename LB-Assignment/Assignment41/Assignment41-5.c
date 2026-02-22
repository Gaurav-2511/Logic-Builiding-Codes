/*
Write a program which return smallest element from singly linear linked list.

Function Prototype :

int Maximum(PNODE Head);

Input Linked list : |110|->|230|->|20|->|240|->|640|

Output : 20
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

int Minimum(PNODE Head)
{
    if (Head == NULL)
    {
        return -1;
    }

    int min = Head->Data;
    Head = Head->Next;

    while (Head != NULL)
    {
        if (Head->Data < min)
        {
            min = Head->Data;
        }
        Head = Head->Next;
    }
    return min;
}

void Display(PNODE Head)
{
    printf("Elements of Linked List are : \n");
    while (Head != NULL)
    {
        printf("| %d |->", Head->Data);
        Head = Head->Next;
    }
    printf("NULL\n");
}

int main() {
    PNODE First = NULL;

    InsertFirst(&First, 640);
    InsertFirst(&First, 240);
    InsertFirst(&First, 20);
    InsertFirst(&First, 230);
    InsertFirst(&First, 110);

    Display(First);

    int minElement = Minimum(First);
    printf("The smallest element in the list is: %d\n", minElement);

    return 0;
}
