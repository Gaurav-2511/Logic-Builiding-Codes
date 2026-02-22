/*
Write a program which display addition of element from singly linear linked list.

Function Prototype :

int SumDigit(PNODE Head);

Input Linked list : |110|->|230|->|20|->|240|->|640|

Output : 2  5  2  6  10
*/

#include<stdio.h>
#include<stdlib.h>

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

int SumDigit(int num)
{
    int sum = 0;
    while (num != 0)
    {
        sum += num % 10;
        num /= 10;
    }
    return sum;
}

void DisplaySumDigit(PNODE Head)
{
    while (Head != NULL)
    {
        printf("%d ", SumDigit(Head->Data));
        Head = Head->Next;
    }
    printf("\n");
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First, 640);
    InsertFirst(&First, 240);
    InsertFirst(&First, 20);
    InsertFirst(&First, 230);
    InsertFirst(&First, 110);

    printf("Sum of digits of each element in the linked list: ");
    DisplaySumDigit(First);

    return 0;
}
