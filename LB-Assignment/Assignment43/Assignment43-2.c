/*
Write a program which display all palindrome element of singly linked list.

Function Prototype:

void Reverse(PNODE Head);

Input Linked List :|11|->|28|->|17|->|414|->|6|->|89|

Output :   11  6  414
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

BOOL IsPalindrome(int No)
{
    int reversed = 0, temp = No, digit;

    while (temp != 0)
    {
        digit = temp % 10;
        reversed = reversed * 10 + digit;
        temp /= 10;
    }

    return (reversed == No);
}

void DisplayPalindrome(PNODE Head)
{
    while (Head != NULL)
    {
        if (IsPalindrome(Head->Data))
        {
            printf("%d ", Head->Data);
        }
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

    InsertFirst(&First, 89);
    InsertFirst(&First, 6);
    InsertFirst(&First, 414);
    InsertFirst(&First, 17);
    InsertFirst(&First, 28);
    InsertFirst(&First, 11);

    printf("Original Linked List: ");
    Display(First);

    printf("Palindrome elements: ");
    DisplayPalindrome(First);

    return 0;
}
