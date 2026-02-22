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

void LLTravle2(struct Node *ptr)
{
    while (ptr != NULL)
    {
        printf("Element : %d\n", ptr->data);
        ptr = ptr->next;
    }
}
int main()
{
    NODE *Head;
    NODE *Second;
    NODE *Third;
    NODE *Four;

    Head = (struct Node *)malloc(sizeof(struct Node));
    Second = (struct Node *)malloc(sizeof(struct Node));
    Third = (struct Node *)malloc(sizeof(struct Node));
    Four = (struct Node *)malloc(sizeof(struct Node));

    Head->data = 11;
    Head->next = Second;

    Second->data = 21;
    Second->next = Third;

    Third->data = 51;
    Third->next = Four;

    Four->data = 101;
    Four->next = NULL;

    LLTravle2(Head);
    return 0;
}