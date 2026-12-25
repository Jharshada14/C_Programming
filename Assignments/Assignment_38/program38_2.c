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

void DisplayPallindrome(PNODE Head)
{
    while (Head != NULL)
    {
        int iNo = Head->Data;
        if (iNo < 0)
        {
            iNo = -iNo;
        }

        int iTemp = iNo;
        int iRev = 0;

        while (iTemp != 0)
        {
            iRev = (iRev * 10) + (iTemp % 10);
            iTemp /= 10;
        }

        if (iRev == iNo)
        {
            printf("%d\t", Head->Data);
        }

        Head = Head->Next;
    }
    printf("\n");
}

int main()
{
    PNODE First = NULL;

    // |11|->|28|->|17|->|414|->|6|->|89|
    InsertFirst(&First, 89);
    InsertFirst(&First, 6);
    InsertFirst(&First, 414);
    InsertFirst(&First, 17);
    InsertFirst(&First, 28);
    InsertFirst(&First, 11);

    DisplayPallindrome(First);

    return 0;
}