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

void DisplaySmall(PNODE Head)
{
    while (Head != NULL)
    {
        int iNo = Head->Data;
        if (iNo < 0)
        {
            iNo = -iNo;
        }

        int iMin = 9;
        if (iNo == 0)
        {
            iMin = 0;
        }
        else
        {
            while (iNo != 0)
            {
                int iDigit = iNo % 10;
                if (iDigit < iMin)
                {
                    iMin = iDigit;
                }
                iNo /= 10;
            }
        }

        printf("%d\t", iMin);
        Head = Head->Next;
    }
    printf("\n");
}

int main()
{
    PNODE First = NULL;

    // |11|->|250|->|532|->|415|
    InsertFirst(&First, 415);
    InsertFirst(&First, 532);
    InsertFirst(&First, 250);
    InsertFirst(&First, 11);

    DisplaySmall(First);

    return 0;
}