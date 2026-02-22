/*
Write a program which display largest digit of 
all element from singly linked list.

Function Prototype:

void Reverse(PNODE Head);

Input Linked List :|11|->|250|->|532|->|415|

Output :   1  5  5  9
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

int LargDigit(int No)
{
    int largest = 0;
    int digit;

    while (No != 0)
    {
        digit = No % 10;
        if (digit > largest)
        {
            largest = digit;
        }
        No /= 10;
    }

    return largest;
}

void DisplayLargDigits(PNODE Head)
{
    while (Head != NULL)
    {
        printf("%d ", LargDigit(Head->Data));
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

    InsertFirst(&First, 415);
    InsertFirst(&First, 532);
    InsertFirst(&First, 250);
    InsertFirst(&First, 11);

    printf("Original Linked List: ");
    Display(First);

    printf("Largest digit of each element: ");
    DisplayLargDigits(First);

    return 0;
}
