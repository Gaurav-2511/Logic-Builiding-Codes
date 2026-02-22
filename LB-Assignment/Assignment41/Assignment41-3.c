/*
Write a program which return addition of all element form
sinly linked list.

Function Prototype :

int SearchFirstIOcc(PNODE Head);

Input Linked list : |10|->|20|->|30|->|40|

Output : 100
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

int SumOfElements(PNODE Head)
{
    int sum = 0;
    while (Head != NULL)
    {
        sum += Head->Data;
        Head = Head->Next;
    }
    return sum;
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

    InsertFirst(&First, 40);
    InsertFirst(&First, 30);
    InsertFirst(&First, 20);
    InsertFirst(&First, 10);

    Display(First);

    int totalSum = SumOfElements(First);
    printf("Sum of all elements in the list: %d\n", totalSum);

    return 0;
}
