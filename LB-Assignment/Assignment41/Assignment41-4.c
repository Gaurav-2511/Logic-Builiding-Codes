/*
Write a program which return largest element feom singly linear linked list.

Function Prototype :

int Maximum(PNODE Head);

Input Linked list : |110|->|230|->|320|->|240|

Output : 320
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

int Maximum(PNODE Head)
{
    if (Head == NULL)
    {
        return -1; // Assuming all list values are non-negative. Change as per requirements.
    }

    int max = Head->Data;
    Head = Head->Next;

    while (Head != NULL)
    {
        if (Head->Data > max)
        {
            max = Head->Data;
        }
        Head = Head->Next;
    }
    return max;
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

int main()
{
    PNODE First = NULL;

    InsertFirst(&First, 240);
    InsertFirst(&First, 320);
    InsertFirst(&First, 230);
    InsertFirst(&First, 110);

    Display(First);

    int maxElement = Maximum(First);
    printf("The largest element in the list is: %d\n", maxElement);

    return 0;
}
