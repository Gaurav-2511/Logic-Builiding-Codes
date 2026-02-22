/*
Write a program which display product of all digit of 
all element from singly linked list.(Don't consider 0).

Function Prototype:

void Reverse(PNODE Head);

Input Linked List :|11|->|20|->|32|->|41|

Output :   1  2  6  4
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

int ProductOfDigits(int No)
{
    int product = 1;
    int digit;

    while (No != 0)
    {
        digit = No % 10;
        if (digit != 0)
        {
            product *= digit;
        }
        No /= 10;
    }

    return product;
}

void DisplayProductOfDigits(PNODE Head)
{
    while (Head != NULL)
    {
        printf("%d ", ProductOfDigits(Head->Data));
        Head = Head->Next;
    }
    printf("\n");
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

    InsertFirst(&First, 41);
    InsertFirst(&First, 32);
    InsertFirst(&First, 20);
    InsertFirst(&First, 11);

    printf("Original Linked List: ");
    Display(First);

    printf("Product of digits of each element: ");
    DisplayProductOfDigits(First);

    return 0;
}
