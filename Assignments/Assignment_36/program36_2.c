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
typedef struct node* PNODE;
typedef struct node** PPNODE;

void InsertFirst(PPNODE Head, int no)
{
    PNODE newn = (PNODE)malloc(sizeof(NODE));
    newn->Data = no;
    newn->Next = *Head;
    *Head = newn;
}

int SearchLastOcc(PNODE Head, int no)
{
    int iPos = 1;
    int iLastPos = -1;

    while (Head != NULL)
    {
        if (Head->Data == no)
        {
            iLastPos = iPos;
        }
        Head = Head->Next;
        iPos++;
    }

    return iLastPos;
}

int main()
{
    PNODE First = NULL;

    // Built in reverse using InsertFirst -> |10|->|20|->|30|->|40|->|50|->|30|->|70|
    InsertFirst(&First, 70);
    InsertFirst(&First, 30);
    InsertFirst(&First, 50);
    InsertFirst(&First, 40);
    InsertFirst(&First, 30);
    InsertFirst(&First, 20);
    InsertFirst(&First, 10);

    int iRet = SearchLastOcc(First, 30);
    printf("Last occurrence is at position: %d\n", iRet);

    return 0;
}