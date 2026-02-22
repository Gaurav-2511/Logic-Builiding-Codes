/*
Write a program which search first occurrence of 
particular element from singly linear lineak list.
function should return position at element is found.

Function Prototype :

int SearchFirstIOcc(PNODE Head, int No);

Input Linked list : |10|->|20|->|30|->|40|->|50|->|30|->|70|

Input element : 30

Output : 3
*/
#include<stdio.h>
#include<stdlib.h>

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

    if(*Head == NULL)
    {
        *Head = newn;
    }
    else
    {
        newn->Next = *Head;
        *Head = newn;
    }
}

int SearchFirstOcc(PNODE Head, int No)
{
    int position = 1;
    while (Head != NULL)
    {
        if (Head->Data == No)
        {
            return position;
        }
        Head = Head->Next;
        position++;
    }
    return -1;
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

    InsertFirst(&First, 70);
    InsertFirst(&First, 30);
    InsertFirst(&First, 50);
    InsertFirst(&First, 40);
    InsertFirst(&First, 30);
    InsertFirst(&First, 20);
    InsertFirst(&First, 10);

    Display(First);

    int searchElement = 30;
    int position = SearchFirstOcc(First, searchElement);
    if (position != -1)
    {
        printf("Element %d found at position %d\n", searchElement, position);
    }
    else
    {
        printf("Element %d not found in the list.\n", searchElement);
    }

    return 0;
}