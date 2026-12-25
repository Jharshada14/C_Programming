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

void DisplayLarge(PNODE Head)
{
    while (Head != NULL)
    {
        int iNo = Head->Data;
        if (iNo < 0)
        {
            iNo = -iNo;
        }

        int iMax = 0;
        while (iNo != 0)
        {
            int iDigit = iNo % 10;
            if (iDigit > iMax)
            {
                iMax = iDigit;
            }
            iNo /= 10;
        }

        printf("%d\t", iMax);
        Head = Head->Next;
    }
    printf("\n");
}

int main()
{
    PNODE First = NULL;

    // |11|->|250|->|532|->|419|
    InsertFirst(&First, 419);
    InsertFirst(&First, 532);
    InsertFirst(&First, 250);
    InsertFirst(&First, 11);

    DisplayLarge(First);

    return 0;
}