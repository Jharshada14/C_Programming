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

void Reverse(PNODE Head)
{
    while (Head != NULL)
    {
        int iNo = Head->Data;
        int iSign = (iNo < 0) ? -1 : 1;
        if (iNo < 0)
        {
            iNo = -iNo;
        }

        int iRev = 0;
        while (iNo != 0)
        {
            iRev = (iRev * 10) + (iNo % 10);
            iNo /= 10;
        }

        Head->Data = iRev * iSign;
        Head = Head->Next;
    }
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

    // |11|->|28|->|17|->|41|->|6|->|89|
    InsertFirst(&First, 89);
    InsertFirst(&First, 6);
    InsertFirst(&First, 41);
    InsertFirst(&First, 17);
    InsertFirst(&First, 28);
    InsertFirst(&First, 11);

    Reverse(First);
    Display(First);

    return 0;
}