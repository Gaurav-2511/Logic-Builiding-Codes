#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

typedef struct Node NODE;
typedef struct Node *PNODE;
typedef struct Node **PPNODE;

void InsertFirst(PNODE ptr)
{
    while (ptr != NULL)
    {
        printf("%d<->", ptr->data);
        ptr = ptr->next;
    }
    printf("NULL\n");
}

void LLInsertAtPos(PNODE head, int data)
{
    PNODE ptr = (PNODE)malloc(sizeof(NODE));

    ptr->next = head;
    ptr->data = data;
}

int main()
{
    PNODE Head;
    PNODE Second;
    PNODE Third;
    PNODE Four;

    int iRet = 0;

    Head = (PNODE)malloc(sizeof(NODE));
    Second = (PNODE)malloc(sizeof(NODE));
    Third = (PNODE)malloc(sizeof(NODE));
    Four = (PNODE)malloc(sizeof(NODE));

    Head->data = 11;
    Head->next = Second;

    Second->data = 21;
    Second->next = Third;

    Third->data = 51;
    Third->next = Four;

    Four->data = 101;
    Four->next = NULL;

    InsertFirst(Head);
    LLInsertAtPos(Head, 105);
    InsertFirst(Head);

    printf("Enement are : %d",iRet);
    return 0;

}