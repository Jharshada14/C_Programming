#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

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

int SecMaximum(PNODE Head)
{
    if (Head == NULL || Head->Next == NULL)
    {
        return 0;
    }

    int iMax1 = INT_MIN;
    int iMax2 = INT_MIN;

    while (Head != NULL)
    {
        if (Head->Data > iMax1)
        {
            iMax2 = iMax1;
            iMax1 = Head->Data;
        }
        else if (Head->Data > iMax2 && Head->Data != iMax1)
        {
            iMax2 = Head->Data;
        }

        Head = Head->Next;
    }

    return (iMax2 == INT_MIN) ? iMax1 : iMax2;
}

int main()
{
    PNODE First = NULL;

    // |110|->|230|->|320|->|240|
    InsertFirst(&First, 240);
    InsertFirst(&First, 320);
    InsertFirst(&First, 230);
    InsertFirst(&First, 110);

    int iRet = SecMaximum(First);
    printf("Second maximum element: %d\n", iRet);

    return 0;
}